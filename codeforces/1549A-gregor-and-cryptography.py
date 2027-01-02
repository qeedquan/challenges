#!/usr/bin/env python3

"""

Gregor is learning about RSA cryptography, and although he doesn't understand how RSA works, he is now fascinated with prime numbers and factoring them.

Gregor's favorite prime number is P. Gregor wants to find two bases of P. Formally, Gregor is looking for two integers a and b which satisfy both of the following properties.

P mod a=P mod b, where x mod y denotes the remainder when x is divided by y, and2≤a<b≤P.
Help Gregor find two bases of his favorite prime number!

Input
Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤1000).

Each subsequent line contains the integer P (5≤P≤10^9), with P guaranteed to be prime.

Output
Your output should consist of t lines. Each line should consist of two integers a and b (2≤a<b≤P). If there are multiple possible solutions, print any.

Example

Input
2
17
5

Output
3 5
2 4

Note
The first query is P=17.
a=3 and b=5 are valid bases in this case, because 17 mod 3 = 17 mod 5 = 2.
There are other pairs which work as well.

In the second query, with P=5, the only solution is a=2 and b=4.

"""

from sympy import nextprime

"""

For any prime >= 5, P is odd so P mod 2 = 1
Since P = 1*(P-1) + 1 and P-1 >= 4, we also have P mod (P - 1) = 1
Thus, the solution is always (2, P-1) for any P prime >= 5.

"""

def solve(p):
    return (2, p - 1)

def main():
    p = 5
    for _ in range(10000):
        a, b = solve(p)
        assert(p%a == p%b)
        p = nextprime(p)

main()
