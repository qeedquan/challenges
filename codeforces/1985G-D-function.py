#!/usr/bin/env python3

"""

Let D(n) represent the sum of digits of n.
For how many integers n where 10l≤n<10r satisfy D(k⋅n)=k⋅D(n)? Output the answer modulo 10^9+7.

Input
The first line contains an integer t (1≤t≤10^4) – the number of test cases.

Each test case contains three integers l, r, and k (0≤l<r≤10^9, 1≤k≤10^9).

Output
For each test case, output an integer, the answer, modulo 10^9+7.

Example
Input
6
0 1 4
0 2 7
1 2 1
1 2 3
582 74663 3
0 3 1

Output
2
3
90
12
974995667
999

Note
For the first test case, the only values of n that satisfy the condition are 1 and 2.

For the second test case, the only values of n that satisfy the condition are 1, 10, and 11.

For the third test case, all values of n between 10 inclusive and 100 exclusive satisfy the condition.

"""

"""

Key Idea: No Carries Allowed

- When you multiply a number by k, its digit sum can stay equal to k * D(n) only if there are no carries during multiplication. Any carry reduces the digit sum by 9 * carry.
- For a single digit d in {0, 1, ..., 9}, multiplying by k causes no carry iff k * d <= 9, meaning 0 <= d <= floor(9/k).
- That gives a = floor(9/k) + 1 valid choices per digit.

Counting in [10^l, 10^r)

- If you pad numbers with leading zeros up to length m (covering 0 through 10^m - 1), there are a^m valid digit combinations.
- Subtracting the prefixes below 10^l from those below 10^r gives:
  ans = (a^r - a^l) mod (10^9 + 7)
- Note: Even for k > 9, a = 1 and 1^r - 1^l = 0, which matches since no positive integer avoids a carry.

"""

def solve(l, r, k):
    mod = 1000000007
    a = 9//k + 1
    return (pow(a, r, mod) - pow(a, l, mod)) % mod

def main():
    assert(solve(0, 1, 4) == 2)
    assert(solve(0, 2, 7) == 3)
    assert(solve(1, 2, 1) == 90)
    assert(solve(1, 2, 3) == 12)
    assert(solve(582, 74663, 3) == 974995667)
    assert(solve(0, 3, 1) == 999)

main()
