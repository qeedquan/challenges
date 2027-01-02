/*

A + B is often used as an example of the easiest problem possible to show some contest platform. However, some scientists have observed that sometimes this problem is not so easy to get accepted. Want to try?

Input
The input contains two integers a and b (0 ≤ a, b ≤ 10^3), separated by a single space.

Output
Output the sum of the given integers.

Examples

Input
5 14

Output
19

Input
381 492

Output
873

*/

#include <assert.h>

/*

April Fools' Day problem where you just output the sum of two integers a and b (0 ≤ a, b ≤ 10^3),
but the judge rejects your first five submission

*/

int
solve(int a, int b)
{
	return a + b;
}

int
main()
{
	assert(solve(5, 14) == 19);
	assert(solve(381, 492) == 873);

	return 0;
}
