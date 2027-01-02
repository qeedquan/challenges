/*

Mocha is a young girl from high school. She has learned so much interesting knowledge from her teachers, especially her math teacher. Recently, Mocha is learning about binary system and very interested in bitwise operation.

This day, Mocha got a sequence a of length n. In each operation, she can select an arbitrary interval [l,r] and for all values i (0≤i≤r−l), replace al+i with al+i&ar−i at the same time, where & denotes the bitwise AND operation. This operation can be performed any number of times.

For example, if n=5, the array is [a1,a2,a3,a4,a5], and Mocha selects the interval [2,5], then the new array is [a1,a2&a5,a3&a4,a4&a3,a5&a2].

Now Mocha wants to minimize the maximum value in the sequence. As her best friend, can you help her to get the answer?

Input

Each test contains multiple test cases.

The first line contains a single integer t (1≤t≤100) — the number of test cases. Each test case consists of two lines.

The first line of each test case contains a single integer n (1≤n≤100) — the length of the sequence.

The second line of each test case contains n integers a1,a2,…,an (0≤ai≤109).

Output

For each test case, print one integer — the minimal value of the maximum value in the sequence.

Example

Input
4
2
1 2
3
1 1 3
4
3 11 3 7
5
11 7 15 3 7

Output
0
1
3
3

Note

In the first test case, Mocha can choose the interval [1,2], then the sequence becomes [0,0], where the first element is 1&2, and the second element is 2&1.

In the second test case, Mocha can choose the interval [1,3], then the sequence becomes [1,1,1], where the first element is 1&3, the second element is 1&1, and the third element is 3&1.

*/

#include <assert.h>
#include <stdio.h>

#define nelem(x) (sizeof(x) / sizeof(x[0]))

/*

Why It Works

In each operation, you pick a range [l, r] and replace every a[l+i] with a[l+i] & a[r-i].
- Bitwise AND can only clear bits (turn 1s into 0s); it can never set a 0 to a 1.
- Therefore, for any bit position that is 0 in at least one element of the initial array, that bit can never be 1 in every element simultaneously, and you can always force it down to 0 across the array using operations.
- Conversely, if a bit is 1 in all elements, no sequence of AND operations can ever clear it.
So the minimum possible value of max(a) is the mask of bits present in every element: a[0] & a[1] & ... & a[n-1].

*/

int
solve(int *a, size_t n)
{
	size_t i;
	int r;

	if (n == 0)
		return 0;

	r = a[0];
	for (i = 1; i < n; i++)
		r &= a[i];
	return r;
}

int
main()
{
	int a1[] = { 1, 2 };
	int a2[] = { 1, 1, 3 };
	int a3[] = { 3, 11, 3, 7 };
	int a4[] = { 11, 7, 15, 3, 7 };

	assert(solve(a1, nelem(a1)) == 0);
	assert(solve(a2, nelem(a2)) == 1);
	assert(solve(a3, nelem(a3)) == 3);
	assert(solve(a4, nelem(a4)) == 3);

	return 0;
}
