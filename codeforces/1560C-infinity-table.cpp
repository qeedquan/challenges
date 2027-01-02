/*

Polycarp has found a table having an infinite number of rows and columns. The rows are numbered from 1, starting from the topmost one. The columns are numbered from 1, starting from the leftmost one.

Initially, the table hasn't been filled and Polycarp wants to fix it. He writes integers from 1 and so on to the table as follows.

https://espresso.codeforces.com/0b778cd4ded35e20fbb0c77a1074ed8d20199bf1.png

 The figure shows the placement of the numbers from 1 to 10. The following actions are denoted by the arrows.

The leftmost topmost cell of the table is filled with the number 1. Then he writes in the table all positive integers beginning from 2 sequentially using the following algorithm.

First, Polycarp selects the leftmost non-filled cell in the first row and fills it. Then, while the left neighbor of the last filled cell is filled, he goes down and fills the next cell. So he goes down until the last filled cell has a non-filled neighbor to the left (look at the vertical arrow going down in the figure above).

After that, he fills the cells from the right to the left until he stops at the first column (look at the horizontal row in the figure above). Then Polycarp selects the leftmost non-filled cell in the first row, goes down, and so on.

A friend of Polycarp has a favorite number k. He wants to know which cell will contain the number. Help him to find the indices of the row and the column, such that the intersection of the row and the column is the cell containing the number k.

Input

The first line contains one integer t (1≤t≤100) — the number of test cases. Then t test cases follow.

Each test case consists of one line containing one integer k (1≤k≤109) which location must be found.

Output

For each test case, output in a separate line two integers r and c (r,c≥1) separated by spaces — the indices of the row and the column containing the cell filled by the number k, respectively.

Example

Input
7
11
14
5
4
1
2
1000000000

Output
2 4
4 3
1 3
2 1
1 1
1 2
31623 14130

*/

#include <cassert>
#include <cmath>
#include <algorithm>

typedef long long vlong;

using namespace std;

/*

Notice that the bottom-left corner of every n x n square holds the value n^2 (e.g., 1, 4, 9, 16). Because k can be up to 10^9, you can find the coordinates directly using square roots instead of simulating the grid:

1. Find the layer (n). Take the ceiling of sqrt(k), which gives n = ceil(sqrt(k)). This tells you that k lies in the n-th L-shaped layer, between (n-1)^2 + 1 and n^2.
2. Find the corner value. The corner of the n-th layer at (n, n) holds the value corner = n^2 - n + 1.
3. Determine (r, c) based on k's position relative to the corner:
   - If k <= corner: k is on the vertical segment (column n). Its row is r = k - (n - 1)^2 and its column is c = n.
   - If k > corner: k is on the horizontal segment (row n). Its row is r = n and its column is c = n^2 - k + 1.

*/

pair<vlong, vlong> solve(vlong k)
{
	if (k < 0)
		return { -1, -1 };

	vlong n = ceil(sqrt(k));
	vlong prev_sq = (n - 1) * (n - 1);
	vlong corner = (n * n) - n + 1;

	if (k <= corner)
		return { k - prev_sq, n };
	return { n, (n * n) - k + 1 };
}

int main()
{
	assert(solve(11) == make_pair(2, 4));
	assert(solve(14) == make_pair(4, 3));
	assert(solve(5) == make_pair(1, 3));
	assert(solve(4) == make_pair(2, 1));
	assert(solve(1) == make_pair(1, 1));
	assert(solve(2) == make_pair(1, 2));
	assert(solve(1000000000) == make_pair(31623, 14130));

	return 0;
}
