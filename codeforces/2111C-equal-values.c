/*

You are given an array a1,a2,…,an, consisting of n integers.

In one operation, you are allowed to perform one of the following actions:

    Choose a position i (1<i≤n) and make all elements to the left of i equal to ai. That is, assign the value ai to all aj (1≤j<i). The cost of such an operation is (i−1)⋅ai.
    Choose a position i (1≤i<n) and make all elements to the right of i equal to ai. That is, assign the value ai to all aj (i<j≤n). The cost of such an operation is (n−i)⋅ai.

Note that the elements affected by an operation may already be equal to ai, but that doesn't change the cost.

You are allowed to perform any number of operations (including zero). What is the minimum total cost to make all elements of the array equal?

Input

The first line contains one integer t (1≤t≤10^4) — the number of test cases.

The first line of each test case contains a single integer n (2≤n≤5⋅10^5).

The second line contains n integers a1,a2,…,an (1≤ai≤n).

The sum of n over all test cases does not exceed 5⋅10^5.

Output

For each test case, print a single integer — the minimum total cost of operations to make all elements of the array equal.

Example

Input
3
4
2 4 1 3
3
1 1 1
10
7 5 5 5 10 9 9 4 6 10

Output
3
0
35

Note

In the first test case, you can perform the operation twice:

    choose i=3 and make all elements to the left of it equal to it, the cost will be 2⋅1=2;
    choose i=3 and make all elements to the right of it equal to it, the cost will be 1⋅1=1.

The total cost is 2+1=3.

In the second test case, all elements are already equal, so no operations need to be performed.

*/

#include <assert.h>
#include <stdio.h>
#include <limits.h>

#define nelem(x) (sizeof(x) / sizeof(x[0]))
#define min(a, b) (((a) < (b)) ? (a) : (b))

typedef unsigned long long uvlong;

uvlong
solve(uvlong *a, uvlong n)
{
	uvlong i, j, r;

	if (n == 0)
		return 0;

	r = ULLONG_MAX;
	for (i = 0; i < n; i = j) {
		j = i;
		while (j < n && a[j] == a[i])
			j++;
		r = min(r, (n - (j - i)) * a[i]);
	}
	return r;
}

int
main()
{
	uvlong a1[] = { 2, 4, 1, 3 };
	uvlong a2[] = { 1, 1, 1 };
	uvlong a3[] = { 7, 5, 5, 5, 10, 9, 9, 4, 6, 10 };

	assert(solve(a1, nelem(a1)) == 3);
	assert(solve(a2, nelem(a2)) == 0);
	assert(solve(a3, nelem(a3)) == 35);

	return 0;
}
