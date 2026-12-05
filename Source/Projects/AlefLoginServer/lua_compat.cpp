// Compatibility shim: lua5.1.2.Win32.static.MDd.lib was built against the pre-UCRT CRT
// and imports __iob_func and _HUGE, which VS2015+ UCRT no longer exports.
#ifdef _M_IX86
#include <stdio.h>
#include <math.h>

static FILE g_iob_shim[3];

static FILE* __cdecl iob_func_shim(void)
{
	g_iob_shim[0] = *stdin;
	g_iob_shim[1] = *stdout;
	g_iob_shim[2] = *stderr;
	return g_iob_shim;
}

static double g_huge_shim = HUGE_VAL;

extern "C"
{
	// x86 decorated names: __imp____iob_func, __imp___HUGE
	FILE* (__cdecl* _imp____iob_func)(void) = iob_func_shim;
	double* _imp___HUGE = &g_huge_shim;
}
#elif defined(_M_X64)
#include <stdio.h>

// lua5.1.2.Win64.static.MT.lib calls __iob_func directly (no __imp_ indirection on x64).
static FILE g_iob_shim_x64[3];

extern "C" FILE* __cdecl __iob_func(void)
{
	g_iob_shim_x64[0] = *stdin;
	g_iob_shim_x64[1] = *stdout;
	g_iob_shim_x64[2] = *stderr;
	return g_iob_shim_x64;
}
#endif
