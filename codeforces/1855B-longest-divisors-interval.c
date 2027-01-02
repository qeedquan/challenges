/*

Given a positive integer n, find the maximum size of an interval [l,r] of positive integers such that, for every i in the interval (i.e., l≤i≤r), n is a multiple of i.

Given two integers l≤r, the size of the interval [l,r] is r−l+1 (i.e., it coincides with the number of integers belonging to the interval).

Input

The first line contains a single integer t (1≤t≤10^4) — the number of test cases.

The only line of the description of each test case contains one integer n (1≤n≤10^18).

Output

For each test case, print a single integer: the maximum size of a valid interval.

Example

Input
10
1
40
990990
4204474560
169958913706572972
365988220345828080
387701719537826430
620196883578129853
864802341280805662
1000000000000000000

Output
1
2
3
6
4
22
3
1
2
2

Note

In the first test case, a valid interval with maximum size is [1,1] (it's valid because n=1 is a multiple of 1) and its size is 1.

In the second test case, a valid interval with maximum size is [4,5] (it's valid because n=40 is a multiple of 4 and 5) and its size is 2.

In the third test case, a valid interval with maximum size is [9,11].

In the fourth test case, a valid interval with maximum size is [8,13].

In the seventh test case, a valid interval with maximum size is [327869,327871].

*/

#include <assert.h>

typedef long long vlong;

/*

The answer is x - 1, where x is the smallest positive integer that does not divide n.

Why it works

    Any contiguous interval [l, r] of length k = r - l + 1 contains at least one multiple of every integer from 1 to k.
    If n is divisible by every number in [l, r], then n must also be divisible by all of 1, 2, ..., k (since divisibility is transitive: if a | b and b | n, then a | n).
    Therefore, [1, k] is always just as good as any valid interval of length k, so the maximum length is the largest k such that 1, 2, ..., k all divide n.

*/

vlong
solve(vlong n)
{
	vlong x;

	x = 1;
	while (!(n % x))
		x++;
	return x - 1;
}

int
main()
{
	assert(solve(1) == 1);
	assert(solve(40) == 2);
	assert(solve(990990) == 3);
	assert(solve(4204474560) == 6);
	assert(solve(169958913706572972) == 4);
	assert(solve(365988220345828080) == 22);
	assert(solve(387701719537826430) == 3);
	assert(solve(620196883578129853) == 1);
	assert(solve(864802341280805662) == 2);
	assert(solve(1000000000000000000) == 2);

	return 0;
}
