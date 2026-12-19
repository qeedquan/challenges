/*

So, Macaque has passed his first challenge (and is not acknowledging your help whatsoever). After all, it was only given to him so he could engage in his greatest pleasure — crunching on desiccated freezedried hamburgers and yelling 'trivial' at the screen. However, he has another, much more important task ahead of him, and he has once again enlisted you to help him.

You are given 7 integers a1,a2,…,a7.

You must negate 6 out of the 7 integers (that is, multiply them by −1). Over all possible ways to negate 6 out of the 7 integers, find the maximum possible sum of a.

Input
Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤6767). The description of the test cases follows.

The first and only line of each test case contains 7 space-separated integers a1,a2,…,a7 (−67≤ai≤67).

Output
For each test case, output the maximum sum of a after negating 6 out of the 7 integers, on a new line.

Example

Input
4
41 41 41 41 41 41 41
6 9 4 20 6 7 67
1 2 3 4 5 6 7
6 7 6 7 6 7 6

Output
-205
15
-14
-31

Note
In the first test case, no matter which 6 integers we pick to negate, the maximum sum is −41−41−41−41−41−41+41=−205.

In the second test case, we can negate all integers except a7 to obtain a sum of −6−9−4−20−6−7+67=15.

*/

#include <assert.h>
#include <limits.h>

#define max(a, b) (((a) > (b)) ? (a) : (b))

typedef long long vlong;

vlong
solve(vlong a[8])
{
	vlong i, m, s;

	m = LLONG_MIN;
	s = 0;
	for (i = 0; i < 7; i++) {
		s += a[i];
		m = max(m, a[i]);
	}
	return (2 * m) - s;
}

int
main()
{
	vlong a1[] = { 41, 41, 41, 41, 41, 41, 41 };
	vlong a2[] = { 6, 9, 4, 20, 6, 7, 67 };
	vlong a3[] = { 1, 2, 3, 4, 5, 6, 7 };
	vlong a4[] = { 6, 7, 6, 7, 6, 7, 6 };

	assert(solve(a1) == -205);
	assert(solve(a2) == 15);
	assert(solve(a3) == -14);
	assert(solve(a4) == -31);

	return 0;
}
