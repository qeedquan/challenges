#!/usr/bin/env python3

"""

Real stupidity beats artificial intelligence every time.
- Terry Pratchett, Hogfather, Discworld

You are given a string s of length n and a number k. Let's denote by rev(s) the reversed string s (i.e. rev(s)=snsn−1...s1). You can apply one of the two kinds of operations to the string:

replace the string s with s+rev(s)
replace the string s with rev(s)+s
How many different strings can you get as a result of performing exactly k operations (possibly of different kinds) on the original string s?

In this statement we denoted the concatenation of strings s and t as s+t.
In other words, s+t=s1s2...snt1t2...tm, where n and m are the lengths of strings s and t respectively.

Input
The first line contains one integer t (1≤t≤100) — number of test cases. Next 2*t lines contain t test cases:

The first line of a test case contains two integers n and k (1≤n≤100, 0≤k≤1000) — the length of the string and the number of operations respectively.

The second string of a test case contains one string s of length n consisting of lowercase Latin letters.

Output
For each test case, print the answer (that is, the number of different strings that you can get after exactly k operations) on a separate line.

It can be shown that the answer does not exceed 10^9 under the given constraints.

Example
Input
4
3 2
aab
3 3
aab
7 1
abacaba
2 0
ab

Output
2
2
1
1

Note
In the first test case of the example:

After the first operation the string s can become either aabbaa or baaaab.
After the second operation there are 2 possibilities for s: aabbaaaabbaa and baaaabbaaaab.

"""

"""

In each operation, you take the current string s and set it to either s + rev(s) or rev(s) + s.
* If k == 0: You do no operations, so only the original string s exists (1 possibility).
* If s is a palindrome (s == rev(s)): Both s + rev(s) and rev(s) + s produce the exact same string s + s, which is also a palindrome. Every step after that keeps producing the same string (1 possibility).
* If k >= 1 and s is not a palindrome:
    * On the 1st operation, s + rev(s) and rev(s) + s are two different strings (2 possibilities).
    * Notice that rev(s + rev(s)) = rev(rev(s)) + rev(s) = s + rev(s), and similarly rev(rev(s) + s) = rev(s) + s. That means both strings after the first operation are palindromes.
    * Since both resulting strings are palindromes, any further operations (k > 1) on either of them will just repeat that string again. So the total number of distinct strings stays 2.

"""

def solve(k, s):
    if k == 0 or s == s[::-1]:
        return 1
    return 2

def main():
    assert(solve(2, "aab") == 2)
    assert(solve(3, "aab") == 2)
    assert(solve(1, "abacaba") == 1)
    assert(solve(0, "ab") == 1)

main()
