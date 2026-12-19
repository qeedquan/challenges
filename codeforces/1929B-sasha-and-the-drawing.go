/*

Even in kindergarten, Sasha liked a girl. Therefore, he wanted to give her a drawing and attract her attention.

As a drawing, he decided to draw a square grid of size n×n, in which some cells are colored.
But coloring the cells is difficult, so he wants to color as few cells as possible.
But at the same time, he wants at least k diagonals to have at least one colored cell.
Note that the square grid of size n×n has a total of 4n−2 diagonals.

Help little Sasha to make the girl fall in love with him and tell him the minimum number of cells he needs to color.

Input
Each test consists of multiple test cases. The first line contains a single integer t (1≤t≤1000) - the number of test cases. The description of the test cases follows.

The only line of each test case contains two integers n and k (2≤n≤10^8, 1≤k≤4*n−2) - the size of the square grid and the minimum number of diagonals in which there should be at least one colored cell.

Output
For each test case, output a single integer — the minimum number of cells that need to be colored.

Example
Input
7
3 4
3 3
3 10
3 9
4 7
7 11
2 3

Output
2
2
6
5
4
6
2

Note
In the pictures below, the colored cells are marked in black, and all diagonals are marked in purple.

In the first test case, you can color 2 cells so that 4 diagonals contain at least one colored cell:
https://espresso.codeforces.com/5fca4926ed815e6edc00918532ed9b2eb20036e0.png

In the third test case, you can color 6 cells so that all 10 diagonals contain at least one colored cell:
https://espresso.codeforces.com/17b2f435e526903f0dd8d778ae3b386ae41737ce.png

*/

package main

func main() {
	assert(solve(3, 4) == 2)
	assert(solve(3, 3) == 2)
	assert(solve(3, 10) == 6)
	assert(solve(3, 9) == 5)
	assert(solve(4, 7) == 4)
	assert(solve(7, 11) == 6)
	assert(solve(2, 3) == 2)
}

func assert(x bool) {
	if !x {
		panic("assertion failed")
	}
}

/*

The minimum number of colored cells is
ceil(k/2) for k ≤ 4n - 4
2n - 1    for k = 4n - 3
2n        for k = 4n - 2


Why This Formula Works

Up to 4n - 4 diagonals: Each cell lies on two diagonals (one in each diagonal direction). Coloring cells along the outer perimeter (avoiding the two single-cell corner diagonals at (1, n) and (n, 1)) covers 2 new diagonals per cell, taking \(\lceil k / 2 \rceil\) cells.
At 4n - 3 diagonals: After coloring 2n - 2 cells to cover 4n - 4 diagonals, only 2 diagonals remain—the two single-cell corner diagonals. Coloring one corner cell covers 1 more diagonal, giving (2n - 2) + 1 = 2n - 1 cells.
At 4n - 2 diagonals: Coloring the second corner cell covers the final diagonal, giving 2n cells.


*/

func solve(n, k int) int {
	if k <= 4*n-4 {
		return (k + 1) / 2
	}
	if k == 4*n-3 {
		return 2*n - 1
	}
	return 2 * n
}
