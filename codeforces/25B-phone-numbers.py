#!/usr/bin/env python3

"""

Phone number in Berland is a sequence of n digits. Often, to make it easier to memorize the number, it is divided into groups of two or three digits. For example, the phone number 1198733 is easier to remember as 11-987-33. Your task is to find for a given phone number any of its divisions into groups of two or three digits.

Input
The first line contains integer n (2 ≤ n ≤ 100) — amount of digits in the phone number. The second line contains n digits — the phone number to divide into groups.

Output
Output any of divisions of the given phone number into groups of two or three digits. Separate groups by single character -. If the answer is not unique, output any.

Examples

Input
6
549871

Output
54-98-71

Input
7
1198733

Output
11-987-33

"""

def solve(s):
    n = len(s)
    p = []
    i = 0
    while i < n:
        if n-i == 3:
            p.append(s[i:i+3])
            break
        p.append(s[i:i+2])
        i += 2
    return '-'.join(p)

def main():
    print(solve("549871"))
    print(solve("1198733"))

main()

