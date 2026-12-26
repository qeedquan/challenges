/*

A flea is sitting at one of the n hassocks, arranged in a circle, at the moment. After minute number k the flea jumps through k - 1 hassoсks (clockwise). For example, after the first minute the flea jumps to the neighboring hassock. You should answer: will the flea visit all the hassocks or not. We assume that flea has infinitely much time for this jumping.

Input
The only line contains single integer: 1 ≤ n ≤ 1000 — number of hassocks.

Output
Output "YES" if all the hassocks will be visited and "NO" otherwise.

Examples
Input
1
Output
YES
Input
3
Output
NO

*/

#include <assert.h>

/*

The flea visits all hassocks only when n is a power of two.
After m minutes, the flea's net advance modulo n is the m-th triangular number: m(m + 1) / 2 (mod n).
All n residues appear if and only if n is a power of two (1, 2, 4, 8, ...).

*/

bool
solve(int n)
{
	return (n > 0) && !(n & (n - 1));
}

int
main()
{
	assert(solve(1) == true);
	assert(solve(3) == false);

	return 0;
}
