#ifdef _M_X64
/* aPLib-format depacker and literal-only packer, written because no x64 aPLib library or source is available.
 * aP_pack emits a valid aPLib stream without compression; the depackers handle full aPLib streams. */
#include <stddef.h>

typedef struct { const unsigned char *src; unsigned tag; unsigned cnt; } ApIn;

static unsigned ap_getbit(ApIn *s)
{
    unsigned b;
    if (!s->cnt) { s->tag = *s->src++; s->cnt = 8; }
    b = (s->tag >> 7) & 1;
    s->tag <<= 1;
    s->cnt--;
    return b;
}

static unsigned ap_getgamma(ApIn *s)
{
    unsigned r = 1;
    do { r = (r << 1) + ap_getbit(s); } while (ap_getbit(s));
    return r;
}

static unsigned ap_depack(const unsigned char *source, unsigned char *destination)
{
    ApIn s;
    unsigned char *d = destination;
    unsigned offs, len, r0 = (unsigned)-1, lwm = 0;

    s.src = source; s.tag = 0; s.cnt = 0;
    *d++ = *s.src++;
    for (;;)
    {
        if (!ap_getbit(&s)) { *d++ = *s.src++; lwm = 0; continue; }
        if (!ap_getbit(&s))
        {
            offs = ap_getgamma(&s);
            if (lwm == 0 && offs == 2)
            {
                offs = r0;
                len = ap_getgamma(&s);
            }
            else
            {
                offs -= (lwm == 0) ? 3 : 2;
                offs = (offs << 8) + *s.src++;
                len = ap_getgamma(&s);
                if (offs >= 32000) len++;
                if (offs >= 1280) len++;
                if (offs < 128) len += 2;
            }
            { const unsigned char *p = d - offs; while (len--) *d++ = *p++; }
            r0 = offs; lwm = 0;
        }
        else if (!ap_getbit(&s))
        {
            offs = *s.src++;
            len = 2 + (offs & 1);
            offs >>= 1;
            if (!offs) break;
            { const unsigned char *p = d - offs; while (len--) *d++ = *p++; }
            r0 = offs; lwm = 0;
        }
        else
        {
            offs = ap_getbit(&s);
            offs = (offs << 1) + ap_getbit(&s);
            offs = (offs << 1) + ap_getbit(&s);
            offs = (offs << 1) + ap_getbit(&s);
            *d = offs ? d[-(ptrdiff_t)offs] : 0;
            d++;
            lwm = 0;
        }
    }
    return (unsigned)(d - destination);
}

typedef struct { unsigned char *out; unsigned char *tagp; unsigned cnt; } ApOut;

static void ap_putbit(ApOut *o, unsigned b)
{
    if (!o->cnt) { o->tagp = o->out++; *o->tagp = 0; o->cnt = 8; }
    o->cnt--;
    if (b) *o->tagp |= (unsigned char)(1u << o->cnt);
}

unsigned __cdecl aP_pack(unsigned char *source, unsigned char *destination, unsigned int length,
                         unsigned char *workmem, int (__cdecl *callback)(unsigned int, unsigned int))
{
    ApOut o;
    unsigned i;
    (void)workmem;
    if (!length) return 0;
    o.out = destination; o.tagp = 0; o.cnt = 0;
    *o.out++ = source[0];
    for (i = 1; i < length; i++)
    {
        ap_putbit(&o, 0);
        *o.out++ = source[i];
        if (callback && (i & 0xFFFF) == 0)
            if (!callback(i, (unsigned)(o.out - destination))) return (unsigned)-1;
    }
    ap_putbit(&o, 1); ap_putbit(&o, 1); ap_putbit(&o, 0);
    *o.out++ = 0;
    if (callback) callback(length, (unsigned)(o.out - destination));
    return (unsigned)(o.out - destination);
}

unsigned __cdecl aP_workmem_size(unsigned int inputsize)
{
    (void)inputsize;
    return 16;
}

unsigned __cdecl aP_depack_asm(unsigned char *source, unsigned char *destination)
{
    return ap_depack(source, destination);
}

unsigned __cdecl aP_depack_asm_fast(unsigned char *source, unsigned char *destination)
{
    return ap_depack(source, destination);
}

#endif
