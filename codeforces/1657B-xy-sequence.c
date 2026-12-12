/*

You are given four integers n, B, x and y. You should build a sequence a0,a1,a2,…,an where a0=0 and for each i≥1 you can choose:

either ai=ai−1+x or ai=ai−1−y.
Your goal is to build such a sequence a that ai≤B for all i and ∑[i=0, n] ai is maximum possible.

Input
The first line contains a single integer t (1≤t≤10^4) — the number of test cases. Next t cases follow.

The first and only line of each test case contains four integers n, B, x and y (1≤n≤2⋅10^5; 1≤B,x,y≤10^9).

It's guaranteed that the total sum of n doesn't exceed 2⋅10^5.

Output
For each test case, print one integer — the maximum possible ∑[i=0, n] a[i].

Example
Input
3
5 100 1 30
7 1000000000 1000000000 1000000000
4 1 7 3

Output
15
4000000000
-10

Note
In the first test case, the optimal sequence a is [0,1,2,3,4,5].

In the second test case, the optimal sequence a is [0,10^9,0,10^9,0,10^9,0,10^9].

In the third test case, the optimal sequence a is [0,−3,−6,1,−2].

*/

#include <assert.h>

typedef long long vlong;

/*

At each step i from 1 to n, you want a_i to be as large as possible so future elements and the total sum stay high:
- If a_(i-1) + x <= B, set a_i = a_(i-1) + x.
- Otherwise, set a_i = a_(i-1) - y.
Add a_i to your running sum each time.

*/

vlong
solve(vlong n, vlong B, vlong x, vlong y)
{
	vlong cur, tot;
	vlong i;

	cur = 0;
	tot = 0;
	for (i = 0; i < n; i++) {
		if (cur + x <= B)
			cur += x;
		else
			cur -= y;
		tot += cur;
	}
	return tot;
}

int
main()
{
	assert(solve(5, 100, 1, 30) == 15);
	assert(solve(7, 1000000000, 1000000000, 1000000000) == 4000000000);
	assert(solve(4, 1, 7, 3) == -10);

	return 0;
}
