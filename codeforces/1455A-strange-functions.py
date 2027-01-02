#!/usr/bin/env python3

"""

Let's define a function f(x) (x is a positive integer) as follows: write all digits of the decimal representation of x backwards,
then get rid of the leading zeroes. For example, f(321)=123, f(120)=21, f(1000000)=1, f(111)=111.

Let's define another function g(x)=xf(f(x)) (x is a positive integer as well).

Your task is the following: for the given positive integer n, calculate the number of different values of g(x) among all numbers x such that 1≤x≤n.

Input
The first line contains one integer t (1≤t≤100) — the number of test cases.

Each test case consists of one line containing one integer n (1≤n<10^100). This integer is given without leading zeroes.

Output
For each test case, print one integer — the number of different values of the function g(x), if x can be any integer from [1,n].

Example
Input
5
4
37
998244353
1000000007
12345678901337426966631415

Output
1
2
9
10
26

Note
Explanations for the two first test cases of the example:

if n=4, then for every integer x such that 1≤x≤n, xf(f(x))=1;
if n=37, then for some integers x such that 1≤x≤n, xf(f(x))=1 (for example, if x=23, f(f(x))=23,xf(f(x))=1); and for other values of x, xf(f(x))=10 (for example, if x=30, f(f(x))=3, xf(f(x))=10). So, there are two different values of g(x).

"""

"""

The answer is simply the number of digits in n (len(n) as a string)

Why It Works

- Let f(x) reverse the digits of x and strip leading zeros.
- Applying f twice, f(f(x)), reverses x and drops trailing zeros (which became leading zeros after the first reverse).
- That means f(f(x)) is just x divided by 10^k, where k is the number of trailing zeros in x.
- Therefore, g(x) = x / f(f(x)) = 10^k.
Because k can be any integer from 0 up to floor(log10(x)), the possible values of g(x) for 1 <= x <= n are 10^0, 10^1, ..., 10^(digits(n)-1). There are digits(n) such values.

"""

def solve(n):
    return len(str(n))

def main():
    assert(solve(4) == 1)
    assert(solve(37) == 2)
    assert(solve(998244353) == 9)
    assert(solve(1000000007) == 10)
    assert(solve(12345678901337426966631415) == 26)

main()
