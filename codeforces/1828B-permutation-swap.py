#!/usr/bin/env python3

"""

You are given an unsorted permutation p1,p2,…,pn. To sort the permutation, you choose a constant k (k≥1) and do some operations on the permutation. In one operation, you can choose two integers i, j (1≤j<i≤n) such that i−j=k, then swap pi and pj.

What is the maximum value of k that you can choose to sort the given permutation?

A permutation is an array consisting of n distinct integers from 1 to n in arbitrary order. For example, [2,3,1,5,4] is a permutation, but [1,2,2] is not a permutation (2 appears twice in the array) and [1,3,4] is also not a permutation (n=3 but there is 4 in the array).

An unsorted permutation p is a permutation such that there is at least one position i that satisfies pi≠i.

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤104). The description of the test cases follows.

The first line of each test case contains a single integer n (2≤n≤105) — the length of the permutation p.

The second line of each test case contains n distinct integers p1,p2,…,pn (1≤pi≤n) — the permutation p. It is guaranteed that the given numbers form a permutation of length n and the given permutation is unsorted.

It is guaranteed that the sum of n over all test cases does not exceed 2⋅10^5.

Output

For each test case, output the maximum value of k that you can choose to sort the given permutation.

We can show that an answer always exists.

Example

Input
7
3
3 1 2
4
3 4 1 2
7
4 2 6 7 5 3 1
9
1 6 7 4 9 2 3 8 5
6
1 5 3 4 2 6
10
3 10 5 2 9 6 7 8 1 4
11
1 11 6 4 8 3 7 5 9 10 2

Output
1
2
3
4
3
2
3

Note

In the first test case, the maximum value of k you can choose is 1. The operations used to sort the permutation are:

    Swap p2 and p1 (2−1=1) → p=[1,3,2]
    Swap p2 and p3 (3−2=1) → p=[1,2,3] 

In the second test case, the maximum value of k you can choose is 2. The operations used to sort the permutation are:

    Swap p3 and p1 (3−1=2) → p=[1,4,3,2]
    Swap p4 and p2 (4−2=2) → p=[1,2,3,4]

"""

from math import gcd

"""

The greatest common divisor (GCD) of |p[i] - i| across all 1 <= i <= n (1-indexed).

Why it works

    In a sorted permutation of length n, value p[i] belongs at index i.
    Swapping elements only at distance k restricts each element to move in steps of k.
    For every index i to reach its target position, |p[i] - i| must be a multiple of k.
    The largest valid k is therefore gcd(|p[1] - 1|, |p[2] - 2|, ..., |p[n] - n|). Since the input is guaranteed to be unsorted, at least one term is non-zero. 

"""

def solve(a):
	r = 0
	for i in range(1, len(a) + 1):
		r = gcd(r, a[i - 1] - i)
	return r

def main():
	assert(solve([3, 1, 2]) == 1)
	assert(solve([3, 4, 1, 2]) == 2)
	assert(solve([4, 2, 6, 7, 5, 3, 1]) == 3)
	assert(solve([1, 6, 7, 4, 9, 2, 3, 8, 5]) == 4)
	assert(solve([1, 5, 3, 4, 2, 6]) == 3)
	assert(solve([3, 10, 5, 2, 9, 6, 7, 8, 1, 4]) == 2)
	assert(solve([1, 11, 6, 4, 8, 3, 7, 5, 9, 10, 2]) == 3)

main()
