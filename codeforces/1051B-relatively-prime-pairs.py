#!/usr/bin/env python3

"""

You are given a set of all integers from l to r inclusive, l<r, (r−l+1)≤3⋅10^5 and (r−l) is always odd.

You want to split these numbers into exactly r−l+12 pairs in such a way that for each pair (i,j) the greatest common divisor of i and j is equal to 1. Each number should appear in exactly one of the pairs.

Print the resulting pairs or output that no solution exists. If there are multiple solutions, print any of them.

Input

The only line contains two integers l and r (1≤l<r≤10^18, r−l+1≤3⋅10^5, (r−l) is odd).

Output

If any solution exists, print "YES" in the first line. Each of the next r−l+12 lines should contain some pair of integers. GCD of numbers in each pair should be equal to 1. All (r−l+1) numbers should be pairwise distinct and should have values from l to r inclusive.

If there are multiple solutions, print any of them.

If there exists no solution, print "NO".

Example

Input
1 8

Output
YES
2 7
4 1
3 8
6 5

"""

from math import gcd

"""

The answer is always YES--just pair adjacent integers (l, l + 1), (l + 2, l + 3), ..., (r - 1, r).

Why it works

    Any two consecutive integers are coprime: gcd(k, k + 1) = 1.
    Since r - l is odd, the range [l, r] has an even count of numbers, so consecutive pairing uses every integer once with none left over.

"""

def solve(l, r):
	v = []
	for x in range(l, r, 2):
		v.append([x, x + 1])
	return v

def test(l, r):
	p = solve(l, r)
	assert(len(p) == (r - l + 1) // 2)
	for a, b in p:
		assert(gcd(a, b) == 1)

def main():
	test(1, 8)
	test(1, 100000)

main()
