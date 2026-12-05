// Compatibility shim: lua5.1.2.Win64.static.MT.lib was built against the pre-UCRT CRT
// and imports __iob_func, which VS2015+ UCRT no longer exports.
#if defined(_M_X64)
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
