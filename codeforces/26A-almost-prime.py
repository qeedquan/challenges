#!/usr/bin/env python3

"""

A number is called almost prime if it has exactly two distinct prime divisors. For example, numbers 6, 18, 24 are almost prime, while 4, 8, 9, 42 are not. Find the amount of almost prime numbers which are between 1 and n, inclusive.

Input
Input contains one integer number n (1 ≤ n ≤ 3000).

Output
Output the amount of almost prime numbers between 1 and n, inclusive.

Examples

Input
10

Output
2

Input
21

Output
8

"""

from sympy import factorint

# https://oeis.org/A082997
def solve(n):
    c = 0
    for i in range(4, n + 1):
        if len(factorint(i)) == 2:
            c += 1
    return c

def main():
    tab = [
        0, 0, 0, 0, 0, 1, 1, 1, 1, 2, 2, 3, 3, 4, 5, 5, 5, 6, 6, 7, 8, 9, 9, 10,
        10, 11, 11, 12, 12, 12, 12, 12, 13, 14, 15, 16, 16, 17, 18, 19, 19, 19,
        19, 20, 21, 22, 22, 23, 23, 24, 25, 26, 26, 27, 28, 29, 30, 31, 31, 31,
        31, 32, 33, 33, 34, 34, 34, 35, 36, 36, 36, 37, 37, 38, 39, 40, 41
    ]

    assert(solve(10) == 2)
    assert(solve(21) == 8)
    for i in range(len(tab)):
        assert(solve(i + 1) == tab[i])

main()
