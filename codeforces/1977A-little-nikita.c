/*

The little boy Nikita was given some cubes as a present. He decided to build a tower out of them.

Initially, the tower doesn't have any cubes. In one move, Nikita either puts exactly 1 cube on top of the tower or removes exactly 1 cube from the top of the tower. Is it possible that after n moves, the resulting tower has exactly m cubes?

Input

Each test contains multiple test cases. The first line of input contains a single integer t (1≤t≤100) — the number of test cases. The description of the test cases follows.

The only line of each test case contains two integers n and m (1≤n,m≤100).

Output

For each test case, output "Yes" (without quotes) if Nikita can obtain a tower with m cubes, and "No" (without quotes) otherwise.

You can output each letter in any case (lowercase or uppercase). For example, the strings "yEs", "yes", "Yes", and "YES" will be accepted as a positive answer.

Example

Input
3
3 3
2 4
5 3

Output
Yes
No
Yes

Note

In the first test case, Nikita can put 1 cube on top of the tower 3 times in a row, so the answer is "Yes".

In the second test case, Nikita can only end up with either a tower with no blocks or a tower with 2 blocks, so the answer is "No".

*/

#include <assert.h>
#include <string.h>

/*

For the answer to be Yes, two conditions must hold:

    Sufficient moves. You need at least m moves to reach a height of m, so n ≥ m must be true.
    Matching parity. Every move changes the tower's height by +1 or -1, which flips its parity (even/odd). After n moves, the parity of the height matches the parity of n, meaning
    n (mod 2) = m (mod 2).

If both conditions are met, you can build up to m cubes in the first m moves, and then repeatedly add and remove 1 cube in pairs until all n moves are used.

*/

const char *
solve(int n, int m)
{
	if (n >= m && (n % 2 == m % 2))
		return "Yes";
	return "No";
}

void
test(int n, int m, const char *r)
{
	assert(!strcmp(solve(n, m), r));
}

int
main()
{
	test(3, 3, "Yes");
	test(2, 4, "No");
	test(5, 3, "Yes");

	return 0;
}
