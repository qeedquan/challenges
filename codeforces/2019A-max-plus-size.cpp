/*

You are given an array a1,a2,…,an of positive integers.

You can color some elements of the array red, but there cannot be two adjacent red elements (i.e., for 1≤i≤n−1, at least one of ai and ai+1 must not be red).

Your score is the maximum value of a red element plus the number of red elements. Find the maximum score you can get.

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤500). The description of the test cases follows.

The first line of each test case contains a single integer n (1≤n≤100) — the length of the array.

The second line of each test case contains n integers a1,a2,…,an (1≤ai≤1000) — the given array.

Output

For each test case, output a single integer: the maximum possible score you can get after coloring some elements red according to the statement.

Example

Input
4
3
5 4 5
3
4 5 4
10
3 3 3 3 4 1 2 3 4 5
9
17 89 92 42 29 92 14 70 45

Output
7
6
10
97

Note

In the first test case, you can color the array as follows: [5,4,5]. Your score is max([5,5])+size([5,5])=5+2=7. This is the maximum score you can get.

In the second test case, you can color the array as follows: [4,5,4]. Your score is max([4,4])+size([4,4])=4+2=6. This is the maximum score you can get.

In the third test case, you can color the array as follows: [3,3,3,3,4,1,2,3,4,5]. Your score is max([3,3,4,3,5])+size([3,3,4,3,5])=5+5=10. This is the maximum score you can get.

*/

#include <cassert>
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/*

Key Idea
You never gain anything by skipping a valid pick when you already have a maximum value M in mind:

    Even indices (0-based 0, 2, 4, ...): You can take at most ceil(n / 2) elements ((n + 1) // 2). The best score using only even indices is max(a[i] for even i) + (n + 1) // 2.
    Odd indices (0-based 1, 3, 5, ...): You can take at most floor(n / 2) elements (n // 2). The best score using only odd indices is max(a[i] for odd i) + n // 2 (if n >= 2; for n == 1, odd indices are empty).

Why is checking those two parity-aligned sets enough?

    If the maximum element max(a) sits at an even index, picking all even indices already gives you max(a) plus the maximum possible count (n + 1) // 2 for that parity.
    If max(a) sits at an odd index, picking all odd indices gives max(a) plus n // 2.
    Could a non-parity-aligned subset beat both? Only if it gets a larger count than ceil(n / 2) (impossible without adjacent picks) or uses a larger max (impossible).

*/

int solve(const vector<int> &array)
{
	int max_even = 0;
	int max_odd = 0;
	int count_even = 0;
	int count_odd = 0;
	int parity = 0;
	for (auto value : array)
	{
		if (!(parity & 1))
		{
			max_even = max(max_even, value);
			count_even += 1;
		}
		else
		{
			max_odd = max(max_odd, value);
			count_odd += 1;
		}
		parity ^= 1;
	}

	return max(max_even + count_even, max_odd + count_odd);
}

int main()
{
	assert(solve({ 5, 4, 5 }) == 7);
	assert(solve({ 4, 5, 4 }) == 6);
	assert(solve({ 3, 3, 3, 3, 4, 1, 2, 3, 4, 5 }) == 10);
	assert(solve({ 17, 89, 92, 42, 29, 92, 14, 70, 45 }) == 97);

	return 0;
}
