/*

It's another beautiful day on Farmer John's farm.

After Farmer John arrived at his farm, he counted n legs. It is known only chickens and cows live on the farm, and a chicken has 2 legs while a cow has 4.

What is the minimum number of animals Farmer John can have on his farm assuming he counted the legs of all animals?

Input

The first line contains single integer t (1≤t≤10^3) — the number of test cases.

Each test case contains an integer n (2≤n≤2⋅10^3, n is even).

Output

For each test case, output an integer, the minimum number of animals Farmer John can have on his farm.

Example

Input
3
2
6
8

Output
1
2
2


*/

#include <assert.h>

/*

Why Greedy Works

To minimize the total number of animals, pack as many 4-legged cows as possible first,
then cover any leftover 2-leg remainder with a single chicken.
Because n is always even, n % 4 is either 0 or 2, so ceil(n / 4) always works.

*/

int
solve(int n)
{
	if (n < 1)
		return 0;
	return (n / 4) + (n % 4) / 2;
}

int
main()
{
	assert(solve(2) == 1);
	assert(solve(6) == 2);
	assert(solve(8) == 2);

	return 0;
}
