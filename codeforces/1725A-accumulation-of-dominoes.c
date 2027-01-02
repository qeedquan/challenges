/*

Pak Chanek has a grid that has N rows and M columns. Each row is numbered from 1 to N from top to bottom. Each column is numbered from 1 to M from left to right.

Each tile in the grid contains a number. The numbers are arranged as follows:

    Row 1 contains integers from 1 to M from left to right.
    Row 2 contains integers from M+1 to 2×M from left to right.
    Row 3 contains integers from 2×M+1 to 3×M from left to right.
    And so on until row N.

A domino is defined as two different tiles in the grid that touch by their sides. A domino is said to be tight if and only if the two numbers in the domino have a difference of exactly 1. Count the number of distinct tight dominoes in the grid.

Two dominoes are said to be distinct if and only if there exists at least one tile that is in one domino, but not in the other.

Input

The only line contains two integers N and M (1≤N,M≤10^9) — the number of rows and columns in the grid.

Output

An integer representing the number of distinct tight dominoes in the grid.

Examples

Input
3 4

Output
9

Input
2 1

Output
1

Note

The picture below is the grid that Pak Chanek has in the first example.

https://espresso.codeforces.com/7c6d63dc0d897b4f8b1871a4fcc63b3cdb5d805f.png

The picture below is an example of a tight domino in the grid.

https://espresso.codeforces.com/1411de967b2a5ec85a0409d8c81379f29abae675.png

*/

#include <assert.h>

typedef long long vlong;

/*

The answer depends on whether the grid has multiple columns (M > 1) or just a single column (M = 1):

    Case 1: M = 1 (Single Column). Every tile is stacked vertically, so row i contains i and row i+1 contains i+1. Adjacent vertical tiles differ by 1, giving N - 1 tight dominoes.
    Case 2: M > 1 (Multiple Columns). Horizontally adjacent tiles in the same row always differ by 1, yielding M - 1 tight dominoes per row across N rows. Vertically adjacent tiles differ by M > 1, so they never form tight dominoes. The total is N × (M - 1).

*/

vlong
tights(vlong n, vlong m)
{
	if (n < 1 || m < 1)
		return 0;

	if (m == 1)
		return n - 1;
	return n * (m - 1);
}

int
main()
{
	assert(tights(3, 4) == 9);
	assert(tights(2, 1) == 1);

	return 0;
}
