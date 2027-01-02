/*

An expression is a string consisting of three characters, where the first and the last characters are digits (from 0 to 9),
and the middle character is a comparison symbol (<, = or >).

An expression is true if the comparison symbol matches the digits
(for example, if the first digit is strictly less than the last digit, the comparison symbol should be <).

For example, the expressions 1<3, 4>2, 0=0 are true, while 5>5, 7<3 are not.

You are given a string s, which is an expression.
Change as few characters as possible so that s becomes a true expression.
Note that if s is already true, you should leave it as it is.

Input
The first line contains one integer t (1≤t≤300) — the number of test cases.

Each test case consists of one line containing the string s (|s|=3,
the first and the last characters of s are digits, the second character is a comparison symbol).

Output
For each test case, print a string consisting of 3 characters — a true expression which can be obtained by changing as few characters as possible in s.
If there are multiple answers, print any of them.

Example
Input
5
3<7
3>7
8=9
0=0
5<3

Output
3<7
8>7
8<9
0=0
0<3

*/

#include <stdio.h>

void
solve(const char *in, char *out)
{
	int x, y;
	char op;

	if (sscanf(in, "%d%c%d", &x, &op, &y) != 3) {
		sprintf(out, "0=0");
		return;
	}

	if (x < y)
		sprintf(out, "%d<%d", x, y);
	else if (x == y)
		sprintf(out, "%d=%d", x, y);
	else
		sprintf(out, "%d>%d", x, y);
}

void
test(const char *in)
{
	char out[128];

	solve(in, out);
	puts(out);
}

int
main()
{
	test("3<7");
	test("3>7");
	test("8=9");
	test("0=0");
	test("5<3");

	return 0;
}
