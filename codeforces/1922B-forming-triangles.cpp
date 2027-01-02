/*

You have n sticks, numbered from 1 to n. The length of the i-th stick is 2ai.

You want to choose exactly 3 sticks out of the given n sticks, and form a non-degenerate triangle out of them, using the sticks as the sides of the triangle. A triangle is called non-degenerate if its area is strictly greater than 0.

You have to calculate the number of ways to choose exactly 3 sticks so that a triangle can be formed out of them.
Note that the order of choosing sticks does not matter (for example, choosing the 1-st, 2-nd and 4-th stick is the same as choosing the 2-nd, 4-th and 1-st stick).

Input
The first line contains one integer t (1≤t≤10^4) — the number of test cases.

Each test case consists of two lines:

the first line contains one integer n (1≤n≤3⋅10^5);
the second line contains n integers a1,a2,…,an (0≤ai≤n).
Additional constraint on the input: the sum of n over all test cases does not exceed 3⋅10^5.

Output
For each test case, print one integer — the number of ways to choose exactly 3 sticks so that a triangle can be formed out of them.

Example

Input
4
7
1 1 1 1 1 1 1
4
3 2 1 3
3
1 2 3
1
1

Output
35
2
0
0

Note
In the first test case of the example, any three sticks out of the given 7 can be chosen.

In the second test case of the example, you can choose the 1-st, 2-nd and 4-th stick, or the 1-st, 3-rd and 4-th stick.

In the third test case of the example, you cannot form a triangle out of the given sticks with lengths 2, 4 and 8.

*/

#include <cassert>
#include <vector>

typedef long long vlong;

using namespace std;

/*

Key Observation

For three positive lengths x ≤ y ≤ z to form a non-degenerate triangle, we need x + y > z. Because every stick is a power of two (2ᵃⁱ):

• All 3 exponents equal (a = b = c): 2ᵃ + 2ᵃ = 2ᵃ⁺¹ > 2ᵃ, so this always works.
• 2 exponents equal, 1 smaller (x < y = z): 2ˣ + 2ʸ > 2ʸ always holds.
• 2 exponents equal, 1 larger (x = y < z): Since aᵢ are integers, z ≥ y + 1, so 2ʸ + 2ʸ = 2ʸ⁺¹ ≤ 2ᶻ — never forms a non-degenerate triangle.
• All 3 distinct: Even the largest possible sum of the two smaller sticks is at most 2ᶻ⁻² + 2ᶻ⁻¹ < 2ᶻ — never works.

Counting Formula

Let cnt[v] be how many sticks have aᵢ = v (note 0 ≤ aᵢ ≤ n), and let smaller be the running total of cnt[0] + cnt[1] + ... + cnt[v − 1]. For each exponent v:

Three equal sticks: C(cnt[v], 3) = cnt[v](cnt[v] − 1)(cnt[v] − 2) / 6
Two equal sticks at v + one smaller stick: C(cnt[v], 2) · smaller = cnt[v](cnt[v] − 1) / 2 · smaller
Then add cnt[v] into smaller.

*/

vlong solve(const vector<vlong> &sticks)
{
	vector<vlong> count(sticks.size() + 1, 0);
	for (auto stick : sticks)
		count[stick] += 1;

	vlong ways = 0;
	vlong smaller = 0;
	for (auto c : count)
	{
		if (c >= 3)
			ways += c * (c - 1) * (c - 2) / 6;
		if (c >= 2)
			ways += (c * (c - 1) / 2) * smaller;
		smaller += c;
	}
	return ways;
}

int main()
{
	assert(solve({ 1, 1, 1, 1, 1, 1, 1 }) == 35);
	assert(solve({ 3, 2, 1, 3 }) == 2);
	assert(solve({ 1, 2, 3 }) == 0);
	assert(solve({ 1 }) == 0);

	return 0;
}
