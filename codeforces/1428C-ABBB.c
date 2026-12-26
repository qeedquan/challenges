/*

Zookeeper is playing a game. In this game, Zookeeper must use bombs to bomb a string that consists of letters 'A' and 'B'. He can use bombs to bomb a substring which is either "AB" or "BB". When he bombs such a substring, the substring gets deleted from the string and the remaining parts of the string get concatenated.

For example, Zookeeper can use two such operations: AABABBA → AABBA → AAA.

Zookeeper wonders what the shortest string he can make is. Can you help him find the length of the shortest string?

Input
Each test contains multiple test cases. The first line contains a single integer t (1≤t≤20000) — the number of test cases. The description of the test cases follows.

Each of the next t lines contains a single test case each, consisting of a non-empty string s: the string that Zookeeper needs to bomb.
It is guaranteed that all symbols of s are either 'A' or 'B'.

It is guaranteed that the sum of |s| (length of s) among all test cases does not exceed 2⋅10^5.

Output
For each test case, print a single integer: the length of the shortest string that Zookeeper can make.

Example
Input
3
AAA
BABA
AABBBABBBB

Output
3
2
0

Note
For the first test case, you can't make any moves, so the answer is 3.

For the second test case, one optimal sequence of moves is BABA → BA.
So, the answer is 2.

For the third test case, one optimal sequence of moves is
AABBBABBBB → AABBBABB → AABBBB → ABBB → AB → (empty string).
So, the answer is 0.

*/

#include <assert.h>
#include <stdio.h>

int
solve(const char *s)
{
	int r;

	for (r = 0; *s; s++) {
		if (*s == 'B' && r > 0)
			r -= 1;
		else
			r += 1;
	}
	return r;
}

int
main()
{
	assert(solve("AAA") == 3);
	assert(solve("BABA") == 2);
	assert(solve("AABBBABBBB") == 0);

	return 0;
}
