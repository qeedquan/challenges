/*

It is given a positive integer n. In 1 move, one can select any single digit and remove it (i.e. one selects some position in the number and removes the digit located at this position). The operation cannot be performed if only one digit remains. If the resulting number contains leading zeroes, they are automatically removed.

E.g. if one removes from the number 32925 the 3-rd digit, the resulting number will be 3225. If one removes from the number 20099050 the first digit, the resulting number will be 99050 (the 2 zeroes going next to the first digit are automatically removed).

What is the minimum number of steps to get a number such that it is divisible by 25 and positive? It is guaranteed that, for each n occurring in the input, the answer exists. It is guaranteed that the number n has no leading zeros.

Input

The first line contains one integer t (1≤t≤104) — the number of test cases. Then t test cases follow.

Each test case consists of one line containing one integer n (25≤n≤10^18). It is guaranteed that, for each n occurring in the input, the answer exists. It is guaranteed that the number n has no leading zeros.

Output

For each test case output on a separate line an integer k (k≥0) — the minimum number of steps to get a number such that it is divisible by 25 and positive.

Example

Input
5
100
71345
3259
50555
2050047

Output
0
3
1
3
2

Note

In the first test case, it is already given a number divisible by 25.

In the second test case, we can remove the digits 1, 3, and 4 to get the number 75.

In the third test case, it's enough to remove the last digit to get the number 325.

In the fourth test case, we can remove the three last digits to get the number 50.

In the fifth test case, it's enough to remove the digits 4 and 7.

*/

#include <assert.h>
#include <stdio.h>
#include <string.h>
#include <limits.h>

#define nelem(x) (sizeof(x) / sizeof(x[0]))

int
min(int a, int b)
{
	return (a < b) ? a : b;
}

int
removals(int n, const char *s, const char *t)
{
	int i, r;

	r = 0;
	for (i = n - 1; i >= 0 && s[i] != t[1]; i--)
		r++;

	if (i < 0)
		return INT_MAX;

	for (i--; i >= 0 && s[i] != t[0]; i--)
		r++;

	return (i < 0) ? INT_MAX : r;
}

/*

A positive integer is divisible by 25 if and only if its last two digits are 00, 25, 50, or 75.
Because deleting digits from the middle or end only costs deletions (and leading zeros are stripped automatically), the optimal strategy is greedy:

1. Try each target pair xy in {"00", "25", "50", "75"}.
2. Scan n from right to left to find the rightmost y, counting every skipped digit as a deletion.
3. Continue scanning left from there to find the rightmost x before y, counting every skipped digit between them as another deletion.
4. Take the minimum deletion count over all valid pairs.

*/

int
solve(const char *s)
{
	static const char *suffixes[] = { "00", "25", "50", "75" };

	size_t i;
	int n, r;

	n = strlen(s);
	r = INT_MAX;
	for (i = 0; i < nelem(suffixes); i++)
		r = min(r, removals(n, s, suffixes[i]));
	return r;
}

int
main()
{
	assert(solve("100") == 0);
	assert(solve("71345") == 3);
	assert(solve("3259") == 1);
	assert(solve("50555") == 3);
	assert(solve("2050047") == 2);

	return 0;
}
