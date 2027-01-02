/*

You are given q queries in the following form:

Given three integers li, ri and di, find minimum positive integer xi such that it is divisible by di and it does not belong to the segment [li,ri].

Can you answer all the queries?

Recall that a number x belongs to segment [l,r] if l≤x≤r.

Input

The first line contains one integer q (1≤q≤500) — the number of queries.

Then q lines follow, each containing a query given in the format li ri di (1≤li≤ri≤10^9, 1≤di≤10^9). li, ri and di are integers.

Output

For each query print one integer: the answer to this query.

Example

Input
5
2 4 2
5 10 4
3 10 1
1 2 3
4 6 5

Output
6
4
1
3
10

*/

#include <assert.h>

typedef long long vlong;

/*

The answer for each query (l, r, d) is d if d falls outside [l, r], or (r / d + 1) * d (using integer division) if l <= d <= r.

Why It Works

    The smallest positive multiple of d is d itself.
    If d < l or d > r, d is already outside the forbidden segment [l, r], so it's optimal.
    If l <= d <= r, every multiple of d up to (r / d) * d is at most r (and since d is in [l, r], at least the first multiple is inside). Stepping to the next multiple, (r / d + 1) * d, guarantees the smallest valid integer above r.

*/

vlong
solve(vlong l, vlong r, vlong d)
{
	if (d == 0 || d < l || d > r)
		return d;
	return (r / d + 1) * d;
}

int
main()
{
	assert(solve(2, 4, 2) == 6);
	assert(solve(5, 10, 4) == 4);
	assert(solve(3, 10, 1) == 1);
	assert(solve(1, 2, 3) == 3);
	assert(solve(4, 6, 5) == 10);

	return 0;
}
