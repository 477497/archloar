// Compatibility shim: lua5.1.2.Win64.static.MT.lib was built against the pre-UCRT CRT
// and imports __iob_func, which VS2015+ UCRT no longer exports.
#if defined(_M_X64)
#include <stdio.h>

// lua5.1.2.Win64.static.MT.lib calls __iob_func directly (no __imp_ indirection on x64).
// The lib indexes the result with the pre-UCRT sizeof(FILE) == 48 (print does fputs(s, __iob_func() + 1)).
// UCRT streams cannot be copied (the lock lives in the real stream), so return a base such that
// slot 1 (+48) is the real stdout. Slots 0 and 2 (stdin/stderr) are NOT valid streams.
extern "C" FILE* __cdecl __iob_func(void)
{
	return (FILE*)((char*)stdout - 48);
}
#endif
