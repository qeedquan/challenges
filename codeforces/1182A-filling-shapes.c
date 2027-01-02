/*

You have a given integer n. Find the number of ways to fill all 3×n tiles with the shape described in the picture below. Upon filling, no empty spaces are allowed. Shapes cannot overlap.

https://espresso.codeforces.com/87c303f887fa1c553f93820abb8e1eee0ee2593a.png

This picture describes when n=4. The left one is the shape and the right one is 3×n tiles.

Input

The only line contains one integer n (1≤n≤60) — the length.

Output

Print the number of ways to fill.

Examples
Input
4

Output
4

Input
1

Output
0

Note

In the first example, there are 4 possible cases of filling.

In the second example, you cannot fill the shapes in 3×1 tiles.

*/

#include <assert.h>

typedef long long vlong;

/*

Each tile covers 3 cells (a 2×1 bar plus an adjacent 1×1 protrusion, or an L-shaped triomino), so the total area 3n must be divisible by 3—and more specifically, tiling a 3×n grid cleanly requires pairing columns into 3×2 blocks.
If n is odd, you can't cover every cell without leaving gaps or overlapping, so the answer is 0.
For a 3×2 block, there are 2 valid ways to fill it using these shapes (mirror images). Independent 3×2 blocks multiply together, giving 2^(n/2) ways for even n.

*/

vlong
solve(vlong n)
{
	if (n < 1 || (n & 1))
		return 0;
	return 1LL << (n >> 1);
}

int
main()
{
	assert(solve(4) == 4);
	assert(solve(1) == 0);

	return 0;
}
