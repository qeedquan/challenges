/*

Polycarp has 3 positive integers a, b and c. He can perform the following operation exactly once.

    Choose a positive integer m and multiply exactly one of the integers a, b or c by m. 

Can Polycarp make it so that after performing the operation, the sequence of three numbers a, b, c (in this order) forms an arithmetic progression? Note that you cannot change the order of a, b and c.

Formally, a sequence x1,x2,…,xn is called an arithmetic progression (AP) if there exists a number d (called "common difference") such that xi+1=xi+d for all i from 1 to n−1. In this problem, n=3.

For example, the following sequences are AP: [5,10,15], [3,2,1], [1,1,1], and [13,10,7]. The following sequences are not AP: [1,2,4], [0,1,0] and [1,3,2].

You need to answer t independent test cases.

Input

The first line contains the number t (1≤t≤10^4) — the number of test cases.

Each of the following t lines contains 3 integers a, b, c (1≤a,b,c≤10^8).

Output

For each test case print "YES" (without quotes) if Polycarp can choose a positive integer m and multiply exactly one of the integers a, b or c by m to make [a,b,c] be an arithmetic progression. Print "NO" (without quotes) otherwise.

You can print YES and NO in any (upper or lower) case (for example, the strings yEs, yes, Yes and YES will be recognized as a positive answer).

Example

Input
11
10 5 30
30 5 10
1 2 3
1 6 3
2 6 3
1 1 1
1 1 2
1 1 3
1 100000000 1
2 1 1
1 2 2

Output
YES
YES
YES
YES
NO
YES
NO
YES
YES
NO
YES

Note

In the first and second test cases, you can choose the number m=4 and multiply the second number (b=5) by 4.

In the first test case the resulting sequence will be [10,20,30]. This is an AP with a difference d=10.

In the second test case the resulting sequence will be [30,20,10]. This is an AP with a difference d=−10.

In the third test case, you can choose m=1 and multiply any number by 1. The resulting sequence will be [1,2,3]. This is an AP with a difference d=1.

In the fourth test case, you can choose m=9 and multiply the first number (a=1) by 9. The resulting sequence will be [9,6,3]. This is an AP with a difference d=−3.

In the fifth test case, it is impossible to make an AP.

*/

#include <cassert>
#include <iostream>
#include <string>

using namespace std;

/*

Three numbers x, y, z are in arithmetic progression iff y - x == z - y, i.e. 2y = x + z. Since a, b, c > 0 and m >= 1, test each candidate change: 

    Multiply a by m: new a must be 2b - c. Valid if 2b - c > 0 and (2b - c) % a == 0.
    Multiply b by m: new b must be (a + c) / 2. Valid if (a + c) % 2 == 0 and ((a + c) / 2) % b == 0 (equivalently (a + c) % (2b) == 0, since a + c > 0).
    Multiply c by m: new c must be 2b - a. Valid if 2b - a > 0 and (2b - a) % c == 0.

(Note: m = 1 already covers the case where [a, b, c] is already an AP.) 

*/

string solve(int a, int b, int c)
{
	auto ta = (2 * b) - c;
	if (ta > 0 && a && ta % a == 0)
		return "YES";

	if ((2 * b) != 0 && (a + c) % (2 * b) == 0)
		return "YES";

	auto tc = (2 * b) - a;
	if (tc > 0 && c && tc % c == 0)
		return "YES";

	return "NO";
}

int main()
{
	assert(solve(10, 5, 30) == "YES");
	assert(solve(30, 5, 10) == "YES");
	assert(solve(1, 2, 3) == "YES");
	assert(solve(1, 6, 3) == "YES");
	assert(solve(2, 6, 3) == "NO");
	assert(solve(1, 1, 1) == "YES");
	assert(solve(1, 1, 2) == "NO");
	assert(solve(1, 1, 3) == "YES");
	assert(solve(1, 100000000, 1) == "YES");
	assert(solve(2, 1, 1) == "NO");
	assert(solve(1, 2, 2) == "YES");

	return 0;
}
