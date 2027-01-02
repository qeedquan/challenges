/*

You are given a table a of size n×m. We will consider the table rows numbered from top to bottom from 1 to n, and the columns numbered from left to right from 1 to m. We will denote a cell that is in the i-th row and in the j-th column as (i,j). In the cell (i,j) there is written a number (i−1)⋅m+j, that is aij=(i−1)⋅m+j.

A turtle initially stands in the cell (1,1) and it wants to come to the cell (n,m). From the cell (i,j) it can in one step go to one of the cells (i+1,j) or (i,j+1), if it exists. A path is a sequence of cells in which for every two adjacent in the sequence cells the following satisfies: the turtle can reach from the first cell to the second cell in one step. A cost of a path is the sum of numbers that are written in the cells of the path.

https://espresso.codeforces.com/40e89b1b7fdc725ab0a4d579f1de9b252ba2a0b2.png

For example, with n=2 and m=3 the table will look as shown above. The turtle can take the following path: (1,1)→(1,2)→(1,3)→(2,3). The cost of such way is equal to a11+a12+a13+a23=12. On the other hand, the paths (1,1)→(1,2)→(2,2)→(2,1) and (1,1)→(1,3) are incorrect, because in the first path the turtle can't make a step (2,2)→(2,1), and in the second path it can't make a step (1,1)→(1,3).

You are asked to tell the turtle a minimal possible cost of a path from the cell (1,1) to the cell (n,m). Please note that the cells (1,1) and (n,m) are a part of the way.

Input

The first line contains a single integer t (1≤t≤1000) — the number of test cases. The description of test cases follows.

A single line of each test case contains two integers n and m (1≤n,m≤10^4) — the number of rows and columns of the table a respectively.

Output

For each test case output a single integer — a minimal possible cost of a path from the cell (1,1) to the cell (n,m).

Example

Input
7
1 1
2 3
3 2
7 1
1 10
5 5
10000 10000

Output
1
12
13
28
55
85
500099995000

Note

In the first test case the only possible path consists of a single cell (1,1).

The path with the minimal cost in the second test case is shown in the statement.

In the fourth and the fifth test cases there is only one path from (1,1) to (n,m). Both paths visit every cell in the table.

*/

#include <assert.h>

typedef long long vlong;

/*

In an n x m grid where cell (i, j) holds (i - 1) * m + j, moving right increases the value by 1 and moving down increases it by m. Because every valid path from (1, 1) to (n, m) must take m - 1 rights and n - 1 downs, the cheapest move at every step is to go all the way right across row 1 first, then all the way down column m:
- Row 1 sum: 1 + 2 + ... + m = m(m + 1) / 2.
- Column m remaining sum (rows 2 through n): 2m + 3m + ... + nm = m(n(n + 1) / 2 - 1).

*/

vlong
solve(vlong n, vlong m)
{
	vlong r, d;

	if (n < 1 || m < 1)
		return 0;

	r = m * (m + 1) / 2;
	d = m * (n * (n + 1) / 2 - 1);
	return r + d;
}

int
main()
{
	assert(solve(1, 1) == 1);
	assert(solve(2, 3) == 12);
	assert(solve(3, 2) == 13);
	assert(solve(7, 1) == 28);
	assert(solve(1, 10) == 55);
	assert(solve(5, 5) == 85);
	assert(solve(10000, 10000) == 500099995000);

	return 0;
}
