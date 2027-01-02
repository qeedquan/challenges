#!/usr/bin/env python3

"""

You are given an array a of length n, and must perform the following operation until the length of a becomes 1.

Choose a positive integer k<|a| such that |a|k is an integer. Split a into k subsequences∗ s1,s2,…,sk such that:

    Each element of a belongs to exactly one subsequence.
    The length of every subsequence is equal. 

After this, replace a=[avg(s1),avg(s2),…,avg(sk)], where avg(s)=∑|s|i=1si|s| is the average of all the values in the subsequence. For example, avg([1,2,1,1])=54=1.25.

Your task is to determine whether there exists a sequence of operations such that after all operations, a=[x].

∗A sequence x is a subsequence of a sequence y if x can be obtained from y by the deletion of several (possibly, zero or all) elements.

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤500). The description of the test cases follows.

The first line of each test case contains two integers n, x (1≤n,x≤100) — the length of the array a and the final desired value.

The second line contains n integers a1,a2,…,an (1≤ai≤100) — the array a.

Output

For each test case, output "YES'" (without quotes) if there exists such a sequence of operations, and "NO" (without quotes) otherwise.

You can output "YES" and "NO" in any case (for example, strings "yES", "yes" and "Yes" will be recognized as a positive response).

Example

Input
4
1 3
3
4 9
7 11 2 5
6 9
1 9 14 12 10 8
10 10
10 10 10 10 10 10 10 10 10 10

Output
YES
NO
YES
YES

Note

In the first test case, x=3 and a=[3] already holds.

In the second test case, x=9, and there exists no sequence of operations such that after all operations, a=[9].

In the third test case, x=9, and here is one possible sequence of operations.

    k=2, s1=[1,12,8] and s2=[9,14,10]. Hence, a=[avg(s1),avg(s2)]=[7,11].
    k=1 and s1=[7,11]. Hence, a=[avg(s1)]=[9]. 

In the fourth test case, x=10, and here is one possible sequence of operations.

    k=1 and s1=[10,10,10,10,10,10,10,10,10,10]. Hence, a=[avg(s1)]=[10]. 

"""

"""

In each operation, you split the current array a into k equal-length subsequences s1, s2, ..., sk and replace the array with their averages.
Because every subsequence has the exact same length |a|/k, taking the average of those averages yields the exact same overall mean as the original array:
avg(a_new) = (1/k) * sum(i=1 to k) avg(s_i)
           = (1/k) * sum(i=1 to k) ((sum(s_i) / (|a|/k)))
           = sum(a) / |a|
           = avg(a)

Since the overall average of the array is invariant across every valid operation:
1. If sum(a)/n != x, it is impossible to ever reach [x].
2. If sum(a)/n == x (meaning sum(a) == n*x), you can always reach [x] in a single step when n > 1 by choosing k = 1 (putting all elements into one subsequence s1 = a), or in 0 steps if n = 1.

"""

def solve(a, x):
	if sum(a) == len(a)*x:
		return "YES"
	return "NO"

def main():
	assert(solve([3], 3) == "YES")
	assert(solve([7, 11, 2, 5], 9) == "NO")
	assert(solve([1, 9, 14, 12, 10, 8], 9) == "YES")
	assert(solve([10, 10, 10, 10, 10, 10, 10, 10, 10, 10], 10) == "YES")

main()
