/*

One can notice the following remarkable mathematical fact: the number 2025 can be represented as (20+25)^2.

You are given a year represented by a string s, consisting of exactly 4 characters. Thus, leading zeros are allowed in the year representation. For example, "0001", "0185", "1375" are valid year representations. You need to express it in the form (a+b)2, where a and b are non-negative integers, or determine that it is impossible.

For example, if s = "0001", you can choose a=0, b=1, and write the year as (0+1)2=1.
Input

The first line of the input contains a single integer t (1≤t≤104) — the number of test cases.

The following lines describe the test cases.

The only line of each test case contains a string s, consisting of exactly 4 characters. Each character is a digit from 0 to 9.
Output

On a separate line for each test case, output:

    Two numbers a and b (a,b≥0) such that (a+b)2=s, if they exist. If there are multiple suitable pairs, you may output any of them.
    The number −1 otherwise. 

Example
Input

5
0001
1001
1000
4900
2025

Output

0 1
-1
-1
34 36
20 25

*/

#include <cassert>
#include <cmath>
#include <string>
#include <utility>

using namespace std;

/*

The number has to be a perfect square.

(a + b)^2 = n^2 for some number n

We can always pick a=0 and b=n because of the constraint.

*/

pair<int, int> solve(const string &s)
{
	int n = stoi(s);
	if (n < 0)
		return { -1, -1 };

	int z = sqrt(n);
	if (z * z != n)
		return { -1, -1 };
	return { 0, z };
}

int main()
{
	assert(solve("0001") == make_pair(0, 1));
	assert(solve("1001") == make_pair(-1, -1));
	assert(solve("1000") == make_pair(-1, -1));
	assert(solve("4900") == make_pair(0, 70));
	assert(solve("2025") == make_pair(0, 45));

	return 0;
}
