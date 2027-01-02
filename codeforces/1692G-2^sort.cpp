/*

Given an array a of length n and an integer k,
find the number of indices 1≤i≤n−k such that the subarray [ai,…,ai+k] with length k+1 (not with length k) has the following property:

If you multiply the first element by 2^0, the second element by 2^1, ..., and the (k+1)-st element by 2^k,
then this subarray is sorted in strictly increasing order.
More formally, count the number of indices 1≤i≤n−k such that
2^0⋅ai<2^1⋅ai+1<2^2⋅ai+2<⋯<2^k⋅ai+k.

Input
The first line contains an integer t (1≤t≤1000) — the number of test cases.

The first line of each test case contains two integers n, k (3≤n≤2⋅10^5, 1≤k<n) — the length of the array and the number of inequalities.

The second line of each test case contains n integers a1,a2,…,an (1≤ai≤10^9) — the elements of the array.

The sum of n across all test cases does not exceed 2⋅10^5.

Output
For each test case, output a single integer — the number of indices satisfying the condition in the statement.

Example

Input
6
4 2
20 22 19 84
5 1
9 5 3 2 1
5 2
9 5 3 2 1
7 2
22 12 16 4 3 22 12
7 3
22 12 16 4 3 22 12
9 3
3 9 12 3 9 12 3 9 12

Output
2
3
2
3
1
0

Note
In the first test case, both subarrays satisfy the condition:

i=1: the subarray [a1,a2,a3]=[20,22,19], and 1⋅20<2⋅22<4⋅19.
i=2: the subarray [a2,a3,a4]=[22,19,84], and 1⋅22<2⋅19<4⋅84.
In the second test case, three subarrays satisfy the condition:
i=1: the subarray [a1,a2]=[9,5], and 1⋅9<2⋅5.
i=2: the subarray [a2,a3]=[5,3], and 1⋅5<2⋅3.
i=3: the subarray [a3,a4]=[3,2], and 1⋅3<2⋅2.
i=4: the subarray [a4,a5]=[2,1], but 1⋅2=2⋅1, so this subarray doesn't satisfy the condition.

*/

#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

/*

Key Idea

A subarray [a_i, a_{i+1}, ..., a_{i+k}] is valid if and only if every adjacent pair inside it satisfies:
2^j * a_{i+j} < 2^(j+1) * a_{i+j+1} iff a_{i+j} < 2 * a_{i+j+1}

Notice that the exponent cancels out -- you just need 2 * a_{m+1} > a_m for each adjacent step m from i to i+k-1.

Solution Approach (O(n))

1. Create a boolean/binary array ok of size n - 1, where ok[m] = 1 if 2 * a_{m+1} > a_m, and 0 otherwise.
2. A subarray starting at index i of length k + 1 is valid when all k consecutive pairs starting at i have ok equal to 1 (i.e., a contiguous run of 1s of length at least k).
3. Use a sliding window or running streak of 1s:
   - Whenever 2 * a[m + 1] > a[m], increment streak.
   - Otherwise, reset streak = 0.
   - Whenever streak >= k, increment your answer by 1.

*/

int solve(const vector<int> &array, int k)
{
	int streak = 0;
	int indices = 0;
	for (size_t i = 0; i + 1 < array.size(); i++)
	{
		if ((2 * array[i + 1]) > array[i])
			streak++;
		else
			streak = 0;

		if (streak >= k)
			indices++;
	}
	return indices;
}

int main()
{
	assert(solve({ 20, 22, 19, 84 }, 2) == 2);
	assert(solve({ 9, 5, 3, 2, 1 }, 1) == 3);
	assert(solve({ 9, 5, 3, 2, 1 }, 2) == 2);
	assert(solve({ 22, 12, 16, 4, 3, 22, 12 }, 2) == 3);
	assert(solve({ 22, 12, 16, 4, 3, 22, 12 }, 3) == 1);
	assert(solve({ 3, 9, 12, 3, 9, 12, 3, 9, 12 }, 3) == 0);

	return 0;
}
