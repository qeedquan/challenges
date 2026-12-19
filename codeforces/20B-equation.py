#!/usr/bin/env python3

"""

You are given an equation:

Ax^2 + Bx + C = 0.
Your task is to find the number of distinct roots of the equation and print all of them in ascending order.

Input
The first line contains three integer numbers A, B and C (-10^5 ≤ A, B, C ≤ 10^5). Any coefficient may be equal to 0.

Output
In case of infinite root count print the only integer -1. In case of no roots print the only integer 0.
In other cases print the number of root on the first line and the roots on the following lines in the ascending order.
Print roots with at least 5 digits after the decimal point.

Examples
Input
1 -5 6

Output
2
2.0000000000
3.0000000000

"""

from math import sqrt

def solve(A, B, C):
    if A == 0:
        if B == 0:
            if C == 0:
                return [-1]
            return [0]
        return [-C/B]
    
    D = B*B - 4*A*C
    if D < 0:
        return [0]
    if D == 0:
        return [-B/(2*A)]
    return sorted([
        (-B + sqrt(D)) / (2*A),
        (-B - sqrt(D)) / (2*A)
    ])

def main():
    print(solve(1, -5, 6))

main()
