#!/usr/bin/env python3

"""

Fedya studies in a gymnasium. Fedya's maths hometask is to calculate the following expression:

(1^n + 2^n + 3^n + 4^n) mod 5 for given value of n.
Fedya managed to complete the task.
Can you? Note that given number n can be extremely large (e.g. it can exceed any integer type of your programming language).

Input
The single line contains a single integer n (0 ≤ n ≤ 10^10^5). The number doesn't contain any leading zeroes.

Output
Print the value of the expression without leading zeros.

Examples

Input
4

Output
4

Input
124356983594583453458888889

Output
0

Note
Operation x mod y means taking remainder after division x by y.

Note to the first sample:
(1^4 + 2^4 + 3^4 + 4^4) mod 5 = (1 + 16 + 81 + 256) mod 5 = 354 mod 5 = 4

"""

"""

You need to compute (1ⁿ + 2ⁿ + 3ⁿ + 4ⁿ) mod 5. Modulo 5, the powers of 2, 3, and 4 repeat with a cycle length of at most 4 (by Fermat’s Little Theorem):

• n ≡ 0 (mod 4): 1 + 1 + 1 + 1 = 4 ≡ 4
• n ≡ 1 (mod 4): 1 + 2 + 3 + 4 = 10 ≡ 0
• n ≡ 2 (mod 4): 1 + 4 + 4 + 1 = 10 ≡ 0
• n ≡ 3 (mod 4): 1 + 3 + 2 + 4 = 10 ≡ 0

Hence, the solution is 4 when the last two digit is divisible by 4, 0 otherwise.

"""

import sys

def solve(n):
    if (n % 100) % 4 == 0:
        return 4
    return 0

def main():
    sys.set_int_max_str_digits(100000)
    assert(solve(4) == 4)
    assert(solve(124356983594583453458888889) == 0)

main()
