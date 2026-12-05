/*

An array b of length k is called good if its arithmetic mean is equal to 1. More formally, if b1+⋯+bk=1.

Note that the value b1+⋯+bk is not rounded up or down. For example, the array [1,1,1,2] has an arithmetic mean of 1.25, which is not equal to 1.

You are given an integer array a of length n.
In an operation, you can append a non-negative integer to the end of the array.
What's the minimum number of operations required to make the array good?

We have a proof that it is always possible with finitely many operations.

Input
The first line contains a single integer t (1≤t≤1000) — the number of test cases. Then t test cases follow.

The first line of each test case contains a single integer n (1≤n≤50) — the length of the initial array a.

The second line of each test case contains n integers a1,…,an (−10^4≤ai≤10^4), the elements of the array.

Output
For each test case, output a single integer —
the minimum number of non-negative integers you have to append to the array so that the arithmetic mean of the array will be exactly 1.

Example

Input
4
3
1 1 1
2
1 2
4
8 4 6 2
1
-2

Output
0
1
16
1

Note
In the first test case, we don't need to add any element because the arithmetic mean of the array is already 1, so the answer is 0.

In the second test case, the arithmetic mean is not 1 initially so we need to add at least one more number. If we add 0 then the arithmetic mean of the whole array becomes 1, so the answer is 1.

In the third test case, the minimum number of elements that need to be added is 16 since only non-negative integers can be added.

In the fourth test case, we can add a single integer 4. The arithmetic mean becomes −2+42 which is equal to 1.

*/

#include <cassert>
#include <vector>

using namespace std;

typedef long long vlong;

/*

Suppose you append k non-negative integers with sum X ≥ 0. The new length is n + k and the new sum is S + X. For the mean to equal 1:

(S + X) / (n + k) = 1
⇒ X = n + k − S

Since X ≥ 0, we need k ≥ S − n. The minimum number of operations k depends on S compared to n:

1. S = n: The mean is already 1. Answer: 0.
2. S > n: Append S − n zeros (X = 0, k = S − n ≥ 1). This works and is minimal. Answer: S − n.
3. S < n: With k = 1, append x = n + 1 − S, which is at least 2. Then:

   New sum = S + (n + 1 − S) = n + 1
   New length = n + 1
   Mean = 1

   Zero operations cannot work because S < n, so the answer is 1.

Summary formula:

- If sum == n: print 0
- If sum > n: print sum − n
- If sum < n: print 1

*/

vlong solve(const vector<vlong> &values)
{
	vlong length = values.size();
	vlong sum = 0;
	for (auto value : values)
		sum += value;

	if (sum == length)
		return 0;
	if (sum > length)
		return sum - length;
	return 1;
}

int main()
{
	assert(solve({ 1, 1, 1 }) == 0);
	assert(solve({ 1, 2 }) == 1);
	assert(solve({ 8, 4, 6, 2 }) == 16);
	assert(solve({ -2 }) == 1);

	return 0;
}
