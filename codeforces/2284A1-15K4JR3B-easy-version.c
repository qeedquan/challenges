/*

This is the easy version of the problem. The difference between the versions is that in this version, in one operation, the coordinate of a point changes by exactly 1.

Unemployed ∗ Angel places three points A, B, and C at the origin.

You must perform exactly n operations of the following type: choose one of these points and increase or decrease one of its coordinates by 1.
In other words, if the chosen point has coordinates (x,y), in one operation you may move it to (x+1,y), (x−1,y), (x,y+1), or (x,y−1).

Unemployed ∗ Angel asks you to find the maximum doubled area of triangle ABC after all operations are performed. As she is your idol, you cannot refuse her.

Since Unemployed ∗ Angel is very smart, she can show that the value of interest is always an integer.

Input
Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤1000). The description of the test cases follows.

The only line of each test case contains one integer n (2≤n≤1000) — the number of operations.

Output
For each test case, output one integer — the maximum doubled area of triangle ABC.

Example
Input
5
2
5
15
43
769

Output
1
6
56
462
147840

Note
In the first test case, increase the x-coordinate of B by 1, then increase the y-coordinate of C by 1. After these 2 operations, the points are A=(0,0), B=(1,0), and C=(0,1). The doubled area of the resulting triangle is 1.

https://espresso.codeforces.com/4c998241d39e82fe3e7ba23c6fb235198519aff8.png

In the second test case, decrease the x-coordinate of A by 1, then increase the x-coordinate of B by 1 twice, and finally increase the y-coordinate of C by 1 twice.
After these 5 operations, the points are A=(−1,0), B=(2,0), and C=(0,2).
The doubled area of the resulting triangle is 6.

https://espresso.codeforces.com/90659838f1746dfc778471ce3755f50d51ad0661.png

*/

#include <assert.h>

/*

Rule
You perform n operations.
In each step, move one of the three points (A, B, or C) by +/- 1 along the x or y axis.

Strategy
Leave point A at the origin (0,0).
Split your n moves as evenly as possible between moving B along the x-axis and C along the y-axis.

Formula
With B = (floor(n/2), 0) and C = (0, ceil(n/2)), the triangle is a right triangle with base floor(n/2) and height ceil(n/2).

*/

long
solve(long n)
{
	long s;

	if (n < 2)
		return 0;

	s = n >> 1;
	return s * (s + (n & 1));
}

int
main()
{
	assert(solve(2) == 1);
	assert(solve(5) == 6);
	assert(solve(15) == 56);
	assert(solve(43) == 462);
	assert(solve(769) == 147840);

	return 0;
}
