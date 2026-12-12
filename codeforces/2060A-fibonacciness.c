/*

There is an array of 5 integers. Initially, you only know a1,a2,a4,a5. You may set a3 to any positive integer, negative integer, or zero.
The Fibonacciness of the array is the number of integers i (1≤i≤3) such that ai+2=ai+ai+1. Find the maximum Fibonacciness over all integer values of a3.

Input
The first line contains an integer t (1≤t≤500) — the number of test cases.

The only line of each test case contains four integers a1,a2,a4,a5 (1≤ai≤100).

Output
For each test case, output the maximum Fibonacciness on a new line.

Example
Input
6
1 1 3 5
1 3 2 1
8 10 28 100
100 1 100 1
1 100 1 100
100 100 100 100

Output
3
2
2
1
1
2

Note
In the first test case, we can set a3 to 2 to achieve the maximal Fibonacciness of 3.

In the third test case, it can be shown that 2 is the maximum Fibonacciness that can be achieved.
This can be done by setting a3 to 18.

*/

#include <assert.h>

#define max(a, b) (((a) > (b)) ? (a) : (b))

int
max3(int a, int b, int c)
{
	return max(a, max(b, c));
}

int
fibs(int a1, int a2, int a3, int a4, int a5)
{
	int n;

	n = 0;
	if (a1 + a2 == a3)
		n += 1;
	if (a2 + a3 == a4)
		n += 1;
	if (a3 + a4 == a5)
		n += 1;
	return n;
}

/*

How It Works

There are only three conditions to check:
1. i = 1: a3 = a1 + a2
2. i = 2: a4 = a2 + a3 => a3 = a4 - a2
3. i = 3: a5 = a3 + a4 => a3 = a5 - a4

Each of these gives a candidate value for a3 (assuming a3 can be any integer):
- c1 = a1 + a2
- c2 = a4 - a2
- c3 = a5 - a4

Notice that a3 only appears in all three equations, so any optimal choice for a3 will equal at least one of those three candidates.

*/

int
solve(int a1, int a2, int a4, int a5)
{
	int c1, c2, c3;

	c1 = a1 + a2;
	c2 = a4 - a2;
	c3 = a5 - a4;
	return max3(
	    fibs(a1, a2, c1, a4, a5),
	    fibs(a1, a2, c2, a4, a5),
	    fibs(a1, a2, c3, a4, a5));
}

int
main()
{
	assert(solve(1, 1, 3, 5) == 3);
	assert(solve(1, 3, 2, 1) == 2);
	assert(solve(8, 10, 28, 100) == 2);
	assert(solve(100, 1, 100, 1) == 1);
	assert(solve(1, 100, 1, 100) == 1);
	assert(solve(100, 100, 100, 100) == 2);

	return 0;
}
