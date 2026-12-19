#!/usr/bin/env python3

"""

You are given two polynomials:

P(x) = a0·x^n + a1·x^(n - 1) + ... + a^(n - 1)·x + a^n and
Q(x) = b0·x^m + b1·x^(m - 1) + ... + b^(m - 1)·x + b^m.

Calculate limit lim(x->oo) P(x)/Q(x).

Input
The first line contains two space-separated integers n and m (0 ≤ n, m ≤ 100) — degrees of polynomials P(x) and Q(x) correspondingly.

The second line contains n + 1 space-separated integers — the factors of polynomial P(x): a0, a1, ..., an - 1, an ( - 100 ≤ ai ≤ 100, a0 ≠ 0).

The third line contains m + 1 space-separated integers — the factors of polynomial Q(x): b0, b1, ..., bm - 1, bm ( - 100 ≤ bi ≤ 100, b0 ≠ 0).

Output
If the limit equals  + ∞, print "Infinity" (without quotes). If the limit equals  - ∞, print "-Infinity" (without the quotes).

If the value of the limit equals zero, print "0/1" (without the quotes).

Otherwise, print an irreducible fraction — the value of limit , in the format "p/q" (without the quotes), where p is the — numerator, q (q > 0) is the denominator of the fraction.

Examples

Input
2 1
1 1 1
2 5

Output
Infinity

Input
1 0
-1 3
2

Output
-Infinity

Input
0 1
1
1 0

Output
0/1

Input
2 2
2 1 6
4 5 -7

Output
1/2

Input
1 1
9 0
-5 2

Output
-9/5

Note
Let's consider all samples:

You can learn more about the definition and properties of limits if you follow the link: http://en.wikipedia.org/wiki/Limit_of_a_function

"""

import sympy as sp

def solve(a, b):
    x = sp.symbols('x')
    p = sp.Poly(a, x)
    q = sp.Poly(b, x)
    L = sp.limit(p/q, x, sp.oo)
    if L == sp.oo:
        return "Infinity"
    if L == -sp.oo:
        return "-Infinity"
    if L == 0:
        return "0/1"
    return str(L)

def main():
    assert(solve([1, 1, 1], [2, 5]) == "Infinity")
    assert(solve([-1, 3], [2]) == "-Infinity")
    assert(solve([1], [1, 0]) == "0/1")
    assert(solve([2, 1, 6], [4, 5, -7]) == "1/2")
    assert(solve([9, 0], [-5, 2]) == "-9/5")

main()
