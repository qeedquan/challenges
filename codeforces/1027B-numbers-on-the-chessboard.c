/*

You are given a chessboard of size n×n. It is filled with numbers from 1 to n^2 in the following way: the first ⌈n^2/2⌉ numbers from 1 to ⌈n^2/2⌉ are written in the cells with even sum of coordinates from left to right from top to bottom. The rest n^2−⌈n^2/2⌉ numbers from ⌈n^2/2⌉+1 to n^2 are written in the cells with odd sum of coordinates from left to right from top to bottom. The operation ⌈xy⌉ means division x by y rounded up.

For example, the left board on the following picture is the chessboard which is given for n=4 and the right board is the chessboard which is given for n=5.

https://espresso.codeforces.com/7759c6c9459ee924858c300b3920de9f90fdc14a.png


You are given q queries.
The i-th query is described as a pair xi,yi.
The answer to the i-th query is the number written in the cell xi,yi (xi is the row, yi is the column).
Rows and columns are numbered from 1 to n.

Input
The first line contains two integers n and q (1≤n≤10^9, 1≤q≤10^5) — the size of the board and the number of queries.

The next q lines contain two integers each. The i-th line contains two integers xi,yi (1≤xi,yi≤n) — description of the i-th query.

Output
For each query from 1 to q print the answer to this query. The answer to the i-th query is the number written in the cell xi,yi (xi is the row, yi is the column). Rows and columns are numbered from 1 to n. Queries are numbered from 1 to q in order of the input.

Examples

Input
4 5
1 1
4 4
4 3
3 2
2 4

Output
1
8
16
13
4

Input
5 4
2 1
4 2
3 3
3 4

Output
16
9
7
20

Note
Answers to the queries from examples are on the board in the picture from the problem statement.

*/

#include <assert.h>

typedef long long vlong;

/*

How the grid is filled

Cells are split into two groups by the parity of x + y:

Even sum (x + y even): Filled row by row (left to right, top to bottom) with 1, 2, …, ⌈n² / 2⌉.
Odd sum (x + y odd): Filled row by row with ⌈n² / 2⌉ + 1, …, n².
Formula for (x, y)

Let pos = (x − 1) ⋅ n + (y − 1) be the 0-based row-major index of (x, y):
• That index sits at idx = ⌊pos / 2⌋ + 1 within its parity group (since alternating cells share the same parity).
• If (x + y) mod 2 = 0:
ans = idx
• If (x + y) mod 2 = 1:
ans = ⌈n² / 2⌉ + idx

*/

vlong
solve(vlong n, vlong x, vlong y)
{
	vlong half;
	vlong pos;
	vlong val;

	half = (n * n + 1) / 2;
	pos = (x - 1) * n + (y - 1);
	val = pos / 2 + 1;
	if ((x + y) % 2 == 1)
		val += half;
	return val;
}

int
main()
{
	vlong n;

	n = 4;
	assert(solve(n, 1, 1) == 1);
	assert(solve(n, 4, 4) == 8);
	assert(solve(n, 4, 3) == 16);
	assert(solve(n, 3, 2) == 13);
	assert(solve(n, 2, 4) == 4);

	n = 5;
	assert(solve(n, 2, 1) == 16);
	assert(solve(n, 4, 2) == 9);
	assert(solve(n, 3, 3) == 7);
	assert(solve(n, 3, 4) == 20);

	return 0;
}
