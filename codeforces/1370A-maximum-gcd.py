#!/usr/bin/env python3

"""

Let's consider all integers in the range from 1 to n (inclusive).

Among all pairs of distinct integers in this range, find the maximum possible greatest common divisor of integers in pair.
Formally, find the maximum value of gcd(a,b), where 1≤a<b≤n.

The greatest common divisor, gcd(a,b), of two positive integers a and b is the biggest integer that is a divisor of both a and b.

Input
The first line contains a single integer t (1≤t≤100)  — the number of test cases. The description of the test cases follows.

The only line of each test case contains a single integer n (2≤n≤10^6).

Output
For each test case, output the maximum value of gcd(a,b) among all 1≤a<b≤n.

Example
Input
2
3
5
Output
1
2
Note
In the first test case, gcd(1,2)=gcd(2,3)=gcd(1,3)=1.

In the second test case, 2 is the maximum possible value, corresponding to gcd(2,4).

"""

from math import gcd

def solvebf(n):
    r = 0
    for a in range(1, n + 1):
        for b in range(a + 1, n + 1):
            r = max(r, gcd(a, b))
    return r

"""

For the maximum common divisor g, need two distinct multiple of g in range [1, n]
The two smallest distinct positive multiples of g is g and 2g
Since 2g <= n, largest value of g is floor(n/2)

"""

def solve(n):
    return n // 2

def main():
    assert(solve(3) == 1)
    assert(solve(5) == 2)

    for i in range(1000):
        assert(solve(i) == solvebf(i))

main()

