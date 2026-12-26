/*

Theofanis is busy after his last contest, as now, he has to deliver many halloumis all over the world. He stored them inside n boxes and each of which has some number ai written on it.

He wants to sort them in non-decreasing order based on their number, however, his machine works in a strange way. It can only reverse any subarray† of boxes with length at most k.

Find if it's possible to sort the boxes using any number of reverses.

† Reversing a subarray means choosing two indices i and j (where 1≤i≤j≤n) and changing the array a1,a2,…,an to a1,a2,…,ai−1,aj,aj−1,…,ai,aj+1,…,an−1,an. The length of the subarray is then j−i+1.

Input

The first line contains a single integer t (1≤t≤100) — the number of test cases.

Each test case consists of two lines.

The first line of each test case contains two integers n and k (1≤k≤n≤100) — the number of boxes and the length of the maximum reverse that Theofanis can make.

The second line contains n integers a1,a2,…,an (1≤ai≤109) — the number written on each box.

Output

For each test case, print YES (case-insensitive), if the array can be sorted in non-decreasing order, or NO (case-insensitive) otherwise.

Example

Input
5
3 2
1 2 3
3 1
9 9 9
4 4
6 4 2 1
4 3
10 3 830 14
2 1
3 1

Output
YES
YES
YES
YES
NO

Note

In the first two test cases, the boxes are already sorted in non-decreasing order.

In the third test case, we can reverse the whole array.

In the fourth test case, we can reverse the first two boxes and the last two boxes.

In the fifth test case, it can be shown that it's impossible to sort the boxes.

*/

#include <cassert>
#include <algorithm>
#include <string>
#include <vector>

using namespace std;

/*

k ≥ 2: Reversing a subarray of length 2 swaps two adjacent elements. Since you can swap adjacent elements as many times as you want, you can always bubble-sort the array into non-decreasing order.
k = 1: You can only reverse subarrays of length 1, which leaves every element in place. The answer is YES only if the array is already sorted in non-decreasing order (a[0] <= a[1] <= ... <= a[n-1])

*/

string solve(const vector<int> &array, int k)
{
	if (k >= 2 || is_sorted(array.begin(), array.end()))
		return "YES";
	return "NO";
}

int main()
{
	assert(solve({ 1, 2, 3 }, 2) == "YES");
	assert(solve({ 9, 9, 9 }, 1) == "YES");
	assert(solve({ 6, 4, 2, 1 }, 4) == "YES");
	assert(solve({ 10, 3, 830, 14 }, 3) == "YES");
	assert(solve({ 3, 1 }, 1) == "NO");

	return 0;
}
