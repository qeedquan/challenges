/*

You've got two numbers. As long as they are both larger than zero, they go through the same operation: subtract the lesser number from the larger one. If they equal substract one number from the another. For example, one operation transforms pair (4,17) to pair (4,13), it transforms (5,5) to (0,5).

You've got some number of pairs (ai, bi). How many operations will be performed for each of them?

Input
The first line contains the number of pairs n (1  ≤  n  ≤  1000). Then follow n lines, each line contains a pair of positive integers ai, bi (1  ≤  ai,  bi  ≤  109).

Output
Print the sought number of operations for each pair on a single line.

Examples

Input
2
4 17
7 987654321

Output
8
141093479

*/

#include <assert.h>

typedef long long vlong;

void
swap(vlong *a, vlong *b)
{
	vlong t;

	t = *a;
	*a = *b;
	*b = t;
}

vlong
solve(vlong a, vlong b)
{
	vlong c;

	c = 0;
	for (;;) {
		if (a < b)
			swap(&a, &b);

		if (b < 1)
			break;

		c += a / b;
		a %= b;
	}
	return c;
}

int
main()
{
	assert(solve(4, 17) == 8);
	assert(solve(7, 987654321) == 141093479);

	return 0;
}
