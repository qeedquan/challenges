/*

Furik loves math lessons very much, so he doesn't attend them, unlike Rubik. But now Furik wants to get a good mark for math. For that Ms. Ivanova, his math teacher, gave him a new task. Furik solved the task immediately. Can you?

You are given a system of equations:

You should count, how many there are pairs of integers (a,b) (0≤a,b) which satisfy the system.

Input
A single line contains two integers n,m (1≤n,m≤1000) — the parameters of the system. The numbers on the line are separated by a space.

Output
On a single line print the answer to the problem.

Examples

Input
9 3

Output
1

Input
14 28

Output
1

Input
4 20

Output
0

Note
In the first sample the suitable pair is integers (3, 0). In the second sample the suitable pair is integers (3, 5). In the third sample there is no suitable pair.

*/

#include <assert.h>

/*

Since a >= 0 and b >= 0, the first equation forces a^2 <= n, so a <= sqrt(n).
Loop through every integer a >= 0 where a^2 <= n.
  Set b = n - a^2.
  If b >= 0 and a + b^2 = m, increment the answer counter.

*/

int
solve(int n, int m)
{
	int a, b, c;

	c = 0;
	for (a = 0; a * a <= n; a++) {
		b = n - (a * a);
		if (b >= 0 && a + (b * b) == m)
			c += 1;
	}
	return c;
}

int
main()
{
	assert(solve(9, 3) == 1);
	assert(solve(14, 28) == 1);
	assert(solve(4, 20) == 0);

	return 0;
}
