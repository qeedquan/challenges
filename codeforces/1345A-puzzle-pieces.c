/*

You are given a special jigsaw puzzle consisting of n⋅m identical pieces. Every piece has three tabs and one blank, as pictured below.

https://espresso.codeforces.com/e027c86e788da03880212687719c6404d938ab5a.png



The jigsaw puzzle is considered solved if the following conditions hold:

    The pieces are arranged into a grid with n rows and m columns.
    For any two pieces that share an edge in the grid, a tab of one piece fits perfectly into a blank of the other piece.

Through rotation and translation of the pieces, determine if it is possible to solve the jigsaw puzzle.

Input

The test consists of multiple test cases. The first line contains a single integer t (1≤t≤1000) — the number of test cases. Next t lines contain descriptions of test cases.

Each test case contains two integers n and m (1≤n,m≤10^5).

Output

For each test case output a single line containing "YES" if it is possible to solve the jigsaw puzzle, or "NO" otherwise. You can print each letter in any case (upper or lower).

Example

Input
3
1 3
100000 100000
2 2

Output
YES
NO
YES

Note

For the first test case, this is an example solution:

https://espresso.codeforces.com/d07fc1d8f5f9e5adb180e840fdbb41442dadb7a9.png

For the second test case, we can show that no solution exists.

For the third test case, this is an example solution:

https://espresso.codeforces.com/462d3df16f53a3a73d6ae88c13bd6e1abf21008b.png

*/

#include <assert.h>
#include <string.h>

/*

The answer is YES if and only if n == 1, m == 1, or n == 2 && m == 2 (otherwise NO).

Why this works

Every piece has 3 tabs and 1 blank, and any two adjacent pieces in the n x m grid must match a tab to a blank:
- 1D grids (n = 1 or m = 1): Always possible. You can orient the blanks to face along the line so neighboring pieces lock together.
- 2 x 2 grid: Possible. Each piece can point its single blank toward the center (or arrange rotations so every shared edge has one tab and one blank).
- Anything larger (e.g., n = 2, m >= 3 or n, m >= 3): Impossible. In a 2 x 3 block, there are 7 shared edges, and the geometry/parity of placing 1 blank per piece forces a conflict on at least one shared edge.

*/

const char *
solve(int n, int m)
{
	if (n == 1 || m == 1 || (n == 2 && m == 2))
		return "YES";
	return "NO";
}

void
test(int n, int m, const char *r)
{
	assert(!strcmp(solve(n, m), r));
}

int
main()
{
	test(1, 3, "YES");
	test(100000, 100000, "NO");
	test(2, 2, "YES");

	return 0;
}
