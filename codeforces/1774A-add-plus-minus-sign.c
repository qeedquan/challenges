/*

AquaMoon has a string a consisting of only 0 and 1.
She wants to add + and − between all pairs of consecutive positions to make the absolute value of the resulting expression as small as possible.
Can you help her?

Input
The first line contains a single integer t (1≤t≤2000)  – the number of test cases. The description of test cases follows.

The first line of each test case contains a single integer n (2≤n≤100) — the length of a.

The second line of each test case contains a string a of length n, consisting of only 0 and 1.

Output
For each test case, output a string of length n−1 consisting of − and + on a separate line.
If there is more than one assignment of signs that produces the smallest possible absolute value, any of them is accepted.

Example
Input
3
2
11
5
01101
5
10001

Output
-
+-++
+++-

Note
In the first test case, we can get the expression 1−1=0, with absolute value 0.

In the second test case, we can get the expression 0+1−1+0+1=1, with absolute value 1.

In the third test case, we can get the expression 1+0+0+0−1=0, with absolute value 0.

*/

#include <assert.h>
#include <stdio.h>
#include <string.h>

void
solve(const char *in, char *out)
{
	int sum;

	if (!*in) {
		*out = '\0';
		return;
	}

	sum = (*in++ == '1');
	for (; *in; in++) {
		if (*in == '0')
			*out++ = '+';
		else if (sum > 0) {
			*out++ = '-';
			sum -= 1;
		} else {
			*out++ = '+';
			sum += 1;
		}
	}
	*out = '\0';
}

void
test(const char *in, const char *res)
{
	char out[16];

	solve(in, out);
	puts(out);
	assert(!strcmp(out, res));
}

int
main()
{
	test("11", "-");
	test("01101", "+-++");
	test("10001", "+++-");

	return 0;
}
