#!/usr/bin/env python3

"""

Simons has n friends and a huge amount of cakes. To divide the cakes fairly, you are asked to help him solve the following problem:

    Find the minimum positive integer k such that n is a divisor of kn. 

It can be proved that the answer always exists under the given constraints.

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤100). The description of the test cases follows.

The only line of each test case contains a single integer n (2≤n≤10^9) — the number of friends Simons has.

Output

For each test case, output a single integer — the minimum k you found.

Example

Input
4
8
12
369
55635800

Output
2
6
123
2090

Note

In the first test case:

    1^8=1, and 8 is not a divisor of 1;
    2^8=256, and 8 is a divisor of 256, because 256=8⋅32. 

Thus, the minimum possible k is 2.

In the second test case, 12 is a divisor of 6^12=2176782336, because 2176782336=12⋅181398528.

"""

from sympy import factorint

"""

Write the prime factorization of n:
n = p1^a1 * p2^a2 * ... * pm^am

For n | k^n, every prime pi must appear in k at least ceil(ai / n) times—which is always 1 for n >= 2 (since ai <= log2(n) < n).
So the minimum valid k is simply the product of the distinct prime factors of n (its radical, rad(n)).

"""

def solve(n):
	r = 1
	for p in factorint(n):
		r *= p
	return r

def main():
	assert(solve(8) == 2)
	assert(solve(12) == 6)
	assert(solve(369) == 123)
	assert(solve(55635800) == 2090)

main()
