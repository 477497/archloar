// Link shim for pre-UCRT static libs (lua5.1.2 MDd, rttoon) built against the old CRT/STL ABI.
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <new>

extern "C" {

// ---- lua5.1.2.Win32.static.MDd.lib: __iob_func / _HUGE ----
static FILE s_legacyIob[3];

static FILE* __cdecl LegacyIobFunc(void)
{
    s_legacyIob[0] = *stdin;
    s_legacyIob[1] = *stdout;
    s_legacyIob[2] = *stderr;
    return s_legacyIob;
}

#ifdef _M_X64
// lua5.1.2.Win64.static.MT.lib was built against the old CRT (48-byte FILE) and calls __iob_func() directly.
static unsigned char s_legacyIob64[3][48];

FILE* __cdecl __iob_func(void)
{
    memset(s_legacyIob64, 0, sizeof(s_legacyIob64));
    memcpy(s_legacyIob64[0], stdin, sizeof(FILE));
    memcpy(s_legacyIob64[1], stdout, sizeof(FILE));
    memcpy(s_legacyIob64[2], stderr, sizeof(FILE));
    return (FILE*)s_legacyIob64;
}
#endif

// x86 C decoration adds a leading underscore: _imp____iob_func -> __imp____iob_func
FILE* (__cdecl* _imp____iob_func)(void) = LegacyIobFunc;

static double s_legacyHuge = HUGE_VAL;
double* _imp___HUGE = &s_legacyHuge;

// ---- rttoon.lib: dllimport of old (VC8-era) std:: members ----
struct LegacyOldString
{
    void* proxy;
    union { char buf[16]; char* ptr; } bx;
    size_t size;
    size_t res;
};

static void* __fastcall ShimCtorNoop(void* self, void* /*edx*/) { return self; }
static void  __fastcall ShimDtorNoop(void* /*self*/, void* /*edx*/) {}
static void  __fastcall ShimOrphanAll(void* /*self*/, void* /*edx*/) {}

static void* __fastcall ShimStringCtor(void* self, void* /*edx*/, const char* s)
{
    LegacyOldString* p = (LegacyOldString*)self;
    size_t n = s ? strlen(s) : 0;
    p->proxy = 0;
    if (n < 16)
    {
        if (n) memcpy(p->bx.buf, s, n);
        p->bx.buf[n] = 0;
        p->res = 15;
    }
    else
    {
        char* m = (char*)::operator new(n + 1);
        memcpy(m, s, n);
        m[n] = 0;
        p->bx.ptr = m;
        p->res = n;
    }
    p->size = n;
    return self;
}

static void* __fastcall ShimExceptionCtorStr(void* self, void* /*edx*/, const char* const* /*what*/) { return self; }

void* shim_cb_ctor      = (void*)&ShimCtorNoop;
void* shim_cb_dtor      = (void*)&ShimDtorNoop;
void* shim_cb_orphan    = (void*)&ShimOrphanAll;
void* shim_str_ctor     = (void*)&ShimStringCtor;
void* shim_exc_ctor     = (void*)&ShimCtorNoop;
void* shim_exc_ctor_str = (void*)&ShimExceptionCtorStr;

}

#pragma comment(linker, "/alternatename:__imp_??0_Container_base@std@@QAE@XZ=_shim_cb_ctor")
#pragma comment(linker, "/alternatename:__imp_??1_Container_base@std@@QAE@XZ=_shim_cb_dtor")
#pragma comment(linker, "/alternatename:__imp_?_Orphan_all@_Container_base@std@@QBEXXZ=_shim_cb_orphan")
#pragma comment(linker, "/alternatename:__imp_??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@PBD@Z=_shim_str_ctor")
#pragma comment(linker, "/alternatename:__imp_??0exception@std@@QAE@XZ=_shim_exc_ctor")
#pragma comment(linker, "/alternatename:__imp_??0exception@std@@QAE@ABQBD@Z=_shim_exc_ctor_str")
