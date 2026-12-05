// Link shim for legacy static libs (lua5.1.2 MDd) built against the pre-UCRT CRT.
#include <stdio.h>
#include <math.h>

extern "C" {

static FILE g_iob[3];

static FILE* __cdecl iob_func_shim(void)
{
    g_iob[0] = *stdin;
    g_iob[1] = *stdout;
    g_iob[2] = *stderr;
    return g_iob;
}

// Satisfies __imp____iob_func (x86 decoration adds one leading underscore).
FILE* (__cdecl *_imp____iob_func)(void) = iob_func_shim;

static double g_huge = HUGE_VAL;

// Satisfies __imp___HUGE.
double* _imp___HUGE = &g_huge;

}
