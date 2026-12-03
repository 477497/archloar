#pragma once
// Compatibility shims for STLport/SGI extensions and legacy Win16 names (working copy only)
#include <windows.h>
#include <algorithm>
#include <iterator>
#include <cstdlib>

namespace AuCompat
{
	// SGI random_sample_n: selection sampling, preserves input order
	template <class InIt, class OutIt, class Dist>
	OutIt random_sample_n(InIt first, InIt last, OutIt out, Dist n)
	{
		typedef typename std::iterator_traits<InIt>::difference_type Diff;
		Diff remaining = std::distance(first, last);
		Diff m = (Diff)n < remaining ? (Diff)n : remaining;
		while (m > 0)
		{
			if ((Diff)(std::rand() % (int)remaining) < m)
			{
				*out = *first;
				++out;
				--m;
			}
			--remaining;
			++first;
		}
		return out;
	}

	// SGI random_sample: reservoir sampling into [ofirst, olast)
	template <class InIt, class RandIt>
	RandIt random_sample(InIt first, InIt last, RandIt ofirst, RandIt olast)
	{
		typedef typename std::iterator_traits<RandIt>::difference_type Diff;
		Diff n = 0;
		Diff m = olast - ofirst;
		while (first != last && n < m)
		{
			ofirst[n] = *first;
			++first;
			++n;
		}
		while (first != last)
		{
			++n;
			Diff r = (Diff)(std::rand() % (int)n);
			if (r < m)
				ofirst[r] = *first;
			++first;
		}
		return ofirst + (n < m ? n : m);
	}
}

#ifndef OutputDebugStr
#define OutputDebugStr OutputDebugStringA
#endif
