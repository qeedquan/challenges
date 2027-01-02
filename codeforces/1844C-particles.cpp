/*

You have discovered n mysterious particles on a line with integer charges of c1,…,cn. You have a device that allows you to perform the following operation:

    Choose a particle and remove it from the line. The remaining particles will shift to fill in the gap that is created. If there were particles with charges x and y directly to the left and right of the removed particle, they combine into a single particle of charge x+y. 

For example, if the line of particles had charges of [−3,1,4,−1,5,−9], performing the operation on the 4th particle will transform the line into [−3,1,9,−9].

https://espresso.codeforces.com/e03b7cd1557bc6141aa5ceb08d033c7fb1f3d7a9.png

If we then use the device on the 1st particle in this new line, the line will turn into [1,9,−9].

You will perform operations until there is only one particle left. What is the maximum charge of this remaining particle that you can obtain?

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤104). The description of the test cases follows.

The first line of each test case contains a single integer n (1≤n≤2⋅10^5).

The second line of each test case contains n integers c1,…,cn (−10^9≤ci≤10^9).

It is guaranteed that the sum of n over all test cases does not exceed 2⋅10^5.

Output

For each test case, output one integer, the maximum charge of the remaining particle.

Example

Input
3
6
-3 1 4 -1 5 -9
5
998244353 998244353 998244353 998244353 998244353
1
-2718

Output
9
2994733059
-2718

Note

In the first test case, the best strategy is to use the device on the 4th particle, then on the 1st particle (as described in the statement), and finally use the device on the new 3rd particle followed by the 1st particle.

In the second test case, the best strategy is to use the device on the 4th particle to transform the line into [998244353,998244353,1996488706], then on the 2nd particle to transform the line into [2994733059]. Be wary of integer overflow.

In the third test case, there is only one particle, so no operations can be performed.

*/

#include <cassert>
#include <climits>
#include <vector>

typedef long long vlong;

using namespace std;

/*

Take the maximum of two sums: the sum of all positive elements at even indices and the sum of all positive elements at odd indices—and if all elements are <= 0, just output max(c).

Why It Works

- Parity invariance: When you remove particle i, its neighbors i-1 and i+1 merge, and the remaining particles shift. Because removing an element changes the count of elements to the right by 1, elements that survive together to the end must share the same index parity (all originally odd indices, or all originally even indices).
- Handling negatives: You can always clear out unwanted particles (including non-positive ones) around the subset you want to merge so you don't drag down the final sum.
- All non-positive edge case: If every c_i <= 0, you can't get a positive sum, so the best single remaining particle is simply max(c_i).

*/

vlong solve(const vector<vlong> &values)
{
	if (values.size() == 0)
		return 0;

	vlong even = 0;
	vlong odd = 0;
	vlong maximum = LLONG_MIN;
	size_t index = 0;
	for (auto value : values)
	{
		maximum = max(maximum, value);
		if (value > 0)
		{
			if (index % 2 == 0)
				even += value;
			else
				odd += value;
		}
		index += 1;
	}

	if (maximum <= 0)
		return maximum;
	return max(even, odd);
}

int main()
{
	assert(solve({ -3, 1, 4, -1, 5, -9 }) == 9);
	assert(solve({ 998244353, 998244353, 998244353, 998244353, 998244353 }) == 2994733059);
	assert(solve({ -2718 }) == -2718);

	return 0;
}
