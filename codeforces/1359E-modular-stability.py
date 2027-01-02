#!/usr/bin/env python3

"""

We define xmody as the remainder of division of x by y (% operator in C++ or Java, mod operator in Pascal).

Let's call an array of positive integers [a1,a2,…,ak] stable if for every permutation p of integers from 1 to k, and for every non-negative integer x, the following condition is met:
(((xmoda1)moda2)…modak−1)modak=(((xmodap1)modap2)…modapk−1)modapk

That is, for each non-negative integer x, the value of (((xmoda1)moda2)…modak−1)modak does not change if we reorder the elements of the array a.

For two given integers n and k, calculate the number of stable arrays [a1,a2,…,ak] such that 1≤a1<a2<⋯<ak≤n.

Input

The only line contains two integers n and k (1≤n,k≤5⋅105).

Output

Print one integer — the number of stable arrays [a1,a2,…,ak] such that 1≤a1<a2<⋯<ak≤n. Since the answer may be large, print it modulo 998244353.

Examples

Input
7 3

Output
16

Input
3 7

Output
0

Input
1337 42

Output
95147305

Input
1 1

Output
1

Input
500000 1

Output
500000

"""

from math import comb

"""

The answer is:
sum_{i=1}^n (floor(n/i) - 1 choose k - 1) mod 998244353
(with C(m, r) = 0 whenever m < r or r < 0).

Key Idea

- Condition on a1: For the chained remainder to be invariant under reordering for all x >= 0, every element aj must be a multiple of a1.
  - Quick counterexample if not: pick x = a2 where a1 does not divide a2. Then (x mod a2) mod a1 = 0, whereas (x mod a1) mod a2 = x mod a1 != 0.
  - Conversely, when every aj is divisible by a1, reducing by a1 first wipes out the multiples of a1 and leaves remainders that already behave consistently across the remaining multiples.
- Counting arrays: Fix i = a1 in [1, n]. There are d = floor(n / i) multiples of i in [1, n] (namely i, 2i, ..., di). Since a1 = i is fixed, we just pick k - 1 distinct elements from the remaining d - 1 multiples, giving C(d - 1, k - 1) arrays.

"""

def solve(n, k):
	mod = 998244353

	r = 0
	for i in range(1, n + 1):
		r += comb(n//i - 1, k - 1)
	return r % mod

def main():
	assert(solve(7, 3) == 16)
	assert(solve(3, 7) == 0)
	assert(solve(1337, 42) == 95147305)
	assert(solve(1, 1) == 1)
	assert(solve(500000, 1) == 500000)

main()
