#!/usr/bin/env python3

"""

Jeff's got n cards, each card contains either digit 0, or digit 5. Jeff can choose several cards and put them in a line so that he gets some number. What is the largest possible number divisible by 90 Jeff can make from the cards he's got?

Jeff must make the number without leading zero. At that, we assume that number 0 doesn't contain any leading zeroes. Jeff doesn't have to use all the cards.

Input

The first line contains integer n (1 ≤ n ≤ 10^3). The next line contains n integers a1, a2, ..., an (ai = 0 or ai = 5). Number ai represents the digit that is written on the i-th card.

Output

In a single line print the answer to the problem — the maximum number, divisible by 90. If you can't make any divisible by 90 number from the cards, print -1.

Examples

Input
4
5 0 5 0

Output
0

Input
11
5 5 5 5 5 5 5 5 0 5 5

Output
5555555550

Note

In the first test you can make only one number that is a multiple of 90 — 0.

In the second test you can make number 5555555550, it is a multiple of 90.

"""

"""

A number is divisible by 90 if and only if it is divisible by 10 and 9:

    Divisible by 10: Needs at least one 0 at the end.
    Divisible by 9: The sum of its digits must be divisible by 9. Since each 5 contributes 5, you need a multiple of 9 fives (9 * k fives).

To maximize the number, put as many 5s as possible (largest multiple of 9 ≤ count5) first, followed by all count0 zeros. 

Edge Cases

    count0 == 0: Print -1 (can't end in 0).
    count5 < 9 (with count0 > 0): Print 0 (no positive multiple of 90 can be formed, and 0 itself is valid). 


"""

def solve(numbers):
	zeros = fives = 0
	for number in numbers:
		if number == 5:
			fives += 1
		elif number == 0:
			zeros += 1
	if zeros == 0:
		return -1
	if fives < 9:
		return 0
	return int('5'*(fives-(fives%9)) + '0'*zeros)

def main():
	assert(solve([5, 0, 5, 0]) == 0)
	assert(solve([5, 5, 5, 5, 5, 5, 5, 5, 0, 5, 5]) == 5555555550)

main()
