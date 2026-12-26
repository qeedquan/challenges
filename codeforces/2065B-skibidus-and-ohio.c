/*

Skibidus is given a string s that consists of lowercase Latin letters.
If s contains more than 1 letter, he can:

Choose an index i (1≤i≤|s|−1, |s| denotes the current length of s) such that si=si+1.
Replace si with any lowercase Latin letter of his choice. Remove si+1 from the string.
Skibidus must determine the minimum possible length he can achieve through any number of operations.

Input
The first line contains an integer t (1≤t≤100) — the number of test cases.

The only line of each test case contains a string s (1≤|s|≤100). It is guaranteed s only contains lowercase Latin letters.

Output
For each test case, output an integer on the new line, the minimum achievable length of s.

Example
Input
4
baa
skibidus
cc
ohio

Output
1
8
1
4

Note
In the first test case, Skibidus can:

Perform an operation on i=2.
He replaces s2 with b and removes s3 from the string. Then, s becomes bb.
Perform an operation on i=1.
He replaces s1 with b and removes s2 from the string. Then, s becomes b.
Because s only contains 1 letter, Skibidus cannot perform any more operations.
Therefore, the answer is 1 for the first test case.

In the second test case, he cannot perform an operation on any index.
Therefore, the answer is still the length of the initial string, 8.

*/

#include <assert.h>
#include <stdio.h>

/*

The answer is 1 if the string has at least one pair of equal adjacent characters, and |s| (its original length) otherwise.


Why It Works

- No adjacent equal characters: You cannot make any moves, so the length stays |s| (for example, "ohio" -> 4 and "skibidus" -> 8).
- At least one adjacent equal pair: Suppose s[i] == s[i+1]. You can set s[i] to match the character right before it (s[i-1]) or right after it (s[i+2]), deleting s[i+1] in the process. That creates a new adjacent pair, letting you keep shrinking the string step by step until only 1 character remains (for example, "baa" -> "aa" -> "a", length 1).

*/

size_t
solve(const char *s)
{
	size_t i;

	for (i = 0; s[i] && s[i + 1]; i++) {
		if (s[i] == s[i + 1])
			return 1;
	}
	return i + 1;
}

int
main()
{
	assert(solve("baa") == 1);
	assert(solve("skibidus") == 8);
	assert(solve("cc") == 1);
	assert(solve("ohio") == 4);

	return 0;
}
