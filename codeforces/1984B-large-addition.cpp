/*

A digit is large if it is between 5 and 9, inclusive. A positive integer is large if all of its digits are large.

You are given an integer x.
Can it be the sum of two large positive integers with the same number of digits?

Input
The first line contains a single integer t (1≤t≤10^4) — the number of test cases.

The only line of each test case contains a single integer x (10≤x≤10^18).

Output
For each test case, output YES if x satisfies the condition, and NO otherwise.

You can output YES and NO in any case (for example, strings yES, yes, and Yes will be recognized as a positive response).

Example

Input
11
1337
200
1393938
1434
98765432123456789
11111111111111111
420
1984
10
69
119

Output
YES
NO
YES
YES
NO
YES
NO
YES
YES
NO
NO

Note
In the first test case, we can have 658+679=1337.

In the second test case, it can be shown that no numbers of equal length and only consisting of large digits can add to 200.
In the third test case, we can have 696969+696969=1393938.
In the fourth test case, we can have 777+657=1434.

*/

#include <cassert>
#include <iostream>
#include <string>

typedef unsigned long long uvlong;

using namespace std;

/*

Key Idea

Adding any two digits from 5 to 9 gives at least 10, so every column produces a carry of 1 to the next position.

For x (written as a string or decimal digits) to be valid, all three conditions must hold:

First digit: Must be 1 (two k-digit numbers with digits in 5..9 sum to between 11...10 and 19...98, so the leading digit is always 1).
Middle digits: Must be between 1 and 9 inclusive (two digits in 5..9 plus 1 carry from the previous column can make any digit from 11 mod 10 = 1 up to 19 mod 10 = 9).
Last (units) digit: Must be between 0 and 8 inclusive (no incoming carry, so two digits in 5..9 give sums from 10 to 18, whose last digits are 0 through 8).

*/

string solve(uvlong x)
{
	auto s = to_string(x);
	auto n = s.size();

	if (s[0] != '1')
		return "NO";
	if (s[n - 1] == '9')
		return "NO";

	for (size_t i = 1; i < n - 1; i++)
	{
		if (s[i] == '0')
			return "NO";
	}
	return "YES";
}

int main()
{
	assert(solve(1337) == "YES");
	assert(solve(200) == "NO");
	assert(solve(1393938) == "YES");
	assert(solve(1434) == "YES");
	assert(solve(98765432123456789) == "NO");
	assert(solve(11111111111111111) == "YES");
	assert(solve(420) == "NO");
	assert(solve(1984) == "YES");
	assert(solve(10) == "YES");
	assert(solve(69) == "NO");
	assert(solve(119) == "NO");

	return 0;
}
