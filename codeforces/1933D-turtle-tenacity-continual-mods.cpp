/*

Given an array a1,a2,…,an, determine whether it is possible to rearrange its elements into b1,b2,…,bn, such that b1 mod b2 mod…mod bn≠0.

Here x mod y denotes the remainder from dividing x by y. Also, the modulo operations are calculated from left to right. That is, xmodymodz=(xmody)modz. For example, 2024 mod 1000 mod 8 = (2024 mod 1000) mod 8=24 mod 8=0.

Input
The first line of the input contains a single integer t (1≤t≤10^4) — the number of test cases.

The first line of each test case contains a single integer n (2≤n≤10^5).

The second line of each test case contains n integers a1,a2,…,an (1≤ai≤10^9).

The sum of n over all test cases does not exceed 2⋅10^5.

Output
For each test case, output "YES" if it is possible, "NO" otherwise.

You can output the answer in any case (upper or lower). For example, the strings "yEs", "yes", "Yes", and "YES" will be recognized as positive responses.

Example
Input
8
6
1 2 3 4 5 6
5
3 3 3 3 3
3
2 2 3
5
1 1 2 3 7
3
1 2 2
3
1 1 2
6
5 2 10 10 10 2
4
3 6 9 3

Output
YES
NO
YES
NO
YES
NO
YES
NO

Note
In the first test case, rearranging the array into b=[1,2,3,4,5,6] (doing nothing) would result in 1 mod 2 mod 3 mod 4 mod 5 mod 6=1. Hence it is possible to achieve the goal.

In the second test case, the array b must be equal to [3,3,3,3,3], which would result in 3 mod 3 mod 3 mod 3 mod 3 = 0.
Hence it is impossible to achieve the goal.

In the third test case, rearranging the array into b=[3,2,2] would result in 3 mod 2 mod 2=1.
Hence it is possible to achieve the goal.

*/

#include <cassert>
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

/*

YES if the minimum element appears once, or if some element aᵢ is not divisible by min(a); see the full statement and submission details on the Codeforces Problem 1933D Page.

Why It Works

Let m = min(a) and let c be how many times m appears in a:

• Case 1: c = 1 — Put m first (b₁ = m). Since m is strictly smaller than every other bᵢ, m mod bᵢ = m ≠ 0 for every subsequent step, so the final result stays m.

• Case 2: c > 1 and there exists some aᵢ with aᵢ mod m ≠ 0 — Put aᵢ first, then m second: aᵢ mod m = r ∈ (0, m − 1). Because r < m, modding r by any remaining element bⱼ ≥ m leaves r unchanged, so the final result is r ≠ 0.

• Case 3: c > 1 and every element is divisible by m — Any first element b₁ is a multiple of m, so b₁ mod m = 0, and 0 mod anything = 0. Output NO.

*/

string solve(const vector<int> &array)
{
	if (array.size() == 0)
		return "NO";

	auto minimum = *min_element(array.begin(), array.end());
	auto counts = count(array.begin(), array.end(), minimum);

	if (minimum == 0)
		return "NO";

	if (counts == 1)
		return "YES";

	for (auto value : array)
	{
		if (value % minimum != 0)
			return "YES";
	}
	return "NO";
}

int main()
{
	assert(solve({ 1, 2, 3, 4, 5, 6 }) == "YES");
	assert(solve({ 3, 3, 3, 3, 3 }) == "NO");
	assert(solve({ 2, 2, 3 }) == "YES");
	assert(solve({ 1, 1, 2, 3, 7 }) == "NO");
	assert(solve({ 1, 2, 2 }) == "YES");
	assert(solve({ 1, 1, 2 }) == "NO");
	assert(solve({ 5, 2, 10, 10, 2 }) == "YES");
	assert(solve({ 3, 6, 9, 3 }) == "NO");

	return 0;
}
