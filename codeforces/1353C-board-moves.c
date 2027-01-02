/*

You are given a board of size n×n, where n is odd (not divisible by 2). Initially, each cell of the board contains one figure.

In one move, you can select exactly one figure presented in some cell and move it to one of the cells sharing a side or a corner with the current cell, i.e. from the cell (i,j) you can move the figure to cells:

    (i−1,j−1);
    (i−1,j);
    (i−1,j+1);
    (i,j−1);
    (i,j+1);
    (i+1,j−1);
    (i+1,j);
    (i+1,j+1);

Of course, you can not move figures to cells out of the board. It is allowed that after a move there will be several figures in one cell.

Your task is to find the minimum number of moves needed to get all the figures into one cell (i.e. n^2−1 cells should contain 0 figures and one cell should contain n^2 figures).

You have to answer t independent test cases.

Input

The first line of the input contains one integer t (1≤t≤200) — the number of test cases. Then t test cases follow.

The only line of the test case contains one integer n (1≤n<5⋅10^5) — the size of the board. It is guaranteed that n is odd (not divisible by 2).

It is guaranteed that the sum of n over all test cases does not exceed 5⋅10^5 (∑n≤5⋅10^5).

Output

For each test case print the answer — the minimum number of moves needed to get all the figures into one cell.

Example

Input
3
1
5
499993

Output
0
40
41664916690999888


*/

#include <assert.h>

typedef long long vlong;

/*

The minimum number of moves is:
8∑ᵢ₌₁ᵏ i² = ⁴⁄₃ k(k + 1)(2k + 1), k = ⌊n/2⌋

Why This Works

    Best target: The center cell minimizes total Chebyshev distance (each step covers up to Δ x = 1 and Δ y = 1).
    Ring counts: The i-th square ring around the center has 4 ⋅ (2i) = 8i cells, each i moves away, contributing 8i ⋅ i = 8i² moves.


*/

vlong
solve(vlong n)
{
	vlong k;

	if (n < 1)
		return 0;

	k = n / 2;
	return 4 * k * (k + 1) * (2 * k + 1) / 3;
}

int
main()
{
	assert(solve(1) == 0);
	assert(solve(5) == 40);
	assert(solve(499993) == 41664916690999888);

	return 0;
}
