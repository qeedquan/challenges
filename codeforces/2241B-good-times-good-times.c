/*

An integer n is said to be good if it contains at most two distinct digits in its decimal representation. For example, the integers 3, 8588, 67 are good, whereas the integers 123, 9447 are not.

You are given an integer x (1≤x<10^8), which is good. Your task is to find an integer y (2≤y≤10^9) such that both of the following conditions are satisfied: y is good. x×y is good.

Input
The first line contains an integer t (1≤t≤10^4) — the number of test cases. The description of each test case follows.

Each test case contains a single integer x (1≤x<10^8). It is guaranteed that x is good.

Output
For each test case, print a single integer y (2≤y≤10^9) such that both the integers y and x×y are good.

If there are multiple valid answers, output any one of them.

Example

Input
4
8
73
299
6767

Output
11
4
26
3366

Note
For the first test case, we have x=8; choosing y=11 is valid because both y=11 and x×y=88 are good.

For the second test case, we have x=73; choosing y=4 is valid because both y=4 and x×y=292 are good.

*/

#include <assert.h>
#include <stdio.h>

typedef long long vlong;

/*

A number is good if it has at most two distinct digits in base 10.
Since 1 <= x < 10^8, x has between 1 and 8 digits.
Setting y = 10^d + 1 gives a number like 11 (for 1 digit), 101 (for 2 digits), or 100000001 (for 8 digits). Every such y uses only the digits 1 and 0 (at most two distinct digits) and satisfies 2 <= y <= 10^9.
Multiplying gives:
  x * y = x * (10^d + 1) = 10^d * x + x
  which simply concatenates x with itself.
Because x already has at most two distinct digits, repeating x twice cannot introduce any new digits, so x * y is guaranteed to be good as well.

*/

vlong
solve(vlong x)
{
	vlong p10, t;

	p10 = 1;
	for (t = x; t > 0; t /= 10)
		p10 *= 10;
	return p10 + 1;
}

void
test(vlong x)
{
	vlong y;

	y = solve(x);
	printf("%lld %lld\n", y, x * y);
}

int
main()
{
	test(8);
	test(73);
	test(299);
	test(6767);

	return 0;
}
