/*

You are given three positive integers n, a, and b (1≤a,b≤n).

Consider a row of n cells, initially all white and indexed from 1 to n. You will perform the following two steps in order:

    Choose an integer x such that 1≤x≤n−a+1, and paint the a consecutive cells x,x+1,…,x+a−1 red.
    Choose an integer y such that 1≤y≤n−b+1, and paint the b consecutive cells y,y+1,…,y+b−1 blue. 

If a cell is painted both red and blue, its final color is blue.

A coloring of the grid is considered symmetric if, for every integer i from 1 to n (inclusive), the color of cell i is the same as the color of cell (n+1−i). Your task is to determine whether there exist integers x and y such that the final coloring of the grid is symmetric.

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤500). The description of the test cases follows.

The first and the only line of each test case contains three integers n, a, and b (1≤n≤10^9, 1≤a,b≤n) — the number of cells of the grid and the number of cells to be painted in each step.

Output

For each testcase, output "YES" if it is possible that the final coloring of the grid is symmetric; otherwise, output "NO".

You can output the answer in any case (upper or lower). For example, the strings "yEs", "yes", "Yes", and "YES" will be recognized as positive responses.

Example

Input
7
5 3 1
4 1 2
7 7 4
8 3 7
1 1 1
1000000000 1000000000 1000000000
3 2 1

Output
YES
YES
NO
NO
YES
YES
NO

Note

In the first test case, the grid becomes symmetric when choosing x=2 and y=3, so the answer is "YES". The following figure illustrates each step of the coloring process:

https://espresso.codeforces.com/49b5127f3ce78dd6088ae912c84849f1627365f9.png

In the second test case, the grid becomes symmetric when choosing x=2 and y=2, so the answer is "YES". The following figure illustrates each step of the coloring process:

https://espresso.codeforces.com/bc5bb23e8338ec0254fa51d7d8fddd12c7074f66.png

In the third and fourth test cases, it can be proved that no choice of x and y results in a symmetric grid, so the answer is "NO".

*/

#include <cassert>
#include <string>

typedef long long vlong;

using namespace std;

/*

Check the parities (% 2) of n, a, and b in O(1) time:
    If b >= a: Blue can completely cover the red segment, so only n % 2 == b % 2 matters.
    If b < a: Some red cells stay visible, so both n % 2 == b % 2 and n % 2 == a % 2 must hold. 

Why It Works

    A contiguous block of length k can only be centered symmetrically in a row of length n if k and n share the same parity (for example, centering an even segment in an odd row always leaves one side longer).
    Because blue is painted last, placing blue at the center forces b and n to match parity. If red isn't fully swallowed by blue (a > b), red must match n's parity too.

*/

string solve(vlong n, vlong a, vlong b)
{
	bool ok = (n % 2 == b % 2);
	if (a > b)
		ok = ok && (n % 2 == a % 2);
	return (ok) ? "YES" : "NO";
}

int main()
{
	assert(solve(5, 3, 1) == "YES");
	assert(solve(4, 1, 2) == "YES");
	assert(solve(7, 7, 4) == "NO");
	assert(solve(8, 3, 7) == "NO");
	assert(solve(1, 1, 1) == "YES");
	assert(solve(1000000000, 1000000000, 1000000000) == "YES");
	assert(solve(3, 2, 1) == "NO");

	return 0;
}
