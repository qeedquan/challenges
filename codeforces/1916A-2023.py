#!/usr/bin/env python3

"""

In a sequence a, whose product was equal to 2023, k numbers were removed, leaving a sequence b of length n. Given the resulting sequence b, find any suitable sequence a and output which k elements were removed from it, or state that such a sequence could not have existed.

Notice that you are not guaranteed that such array exists.

Input

Each test consists of several test cases. The first line contains a single integer t (1≤t≤100) — the number of test cases. This is followed by a description of the test cases.

The first line of each test case contains two integers n (1≤n,k≤5) — the size of sequence b and the number of numbers removed from sequence a.

The second line contains n integers b1,b2,…,bn (1≤bi≤2023) — the remaining sequence. The values of bi might not be divisors of 2023.

Output

For each test case, output "YES" if the sequence a exists, and in the following line output k non-negative integers that were removed from the sequence a. If the sequence a does not exist, output "NO" in a single line.

You can output the answer in any case (uppercase or lowercase). For example, the strings "yEs", "yes", "Yes", and "YES" will be recognized as positive answers.

Example

Input
7
2 2
5 2
3 1
7 17 7
4 2
1 289 1 1
3 1
7 17 17
1 1
289
1 1
2023
1 3
1

Output
NO
NO
YES
7 1
YES
1
YES
7
YES
1
YES
7 17 17

Note

In third test case product is equal to 289⋅7=2023.

In fourth test case product is already equal to 2023.

In seventh test case product is equal to 7⋅17⋅17=2023.

"""

from math import prod

"""

The original sequence a had a product of 2023, and removing k numbers left b with product prod.
A valid a exists if and only if prod divides 2023
(note: since n <= 5 in the problem constraints, prod can exceed 2023 if b contains large values, so checking divisibility catches impossible cases).
Multiplying by 1 doesn't change a product, so putting 2023 / prod and k - 1 copies of 1 gives k valid removed elements (since k >= 1 in valid test cases).

"""

def solve(a, k):
	p = prod(a)
	if p != 0 and 2023%p == 0:
		return [2023//p] + [1]*(k-1)
	return []

def main():
	print(solve([5, 2], 2))
	print(solve([7, 17, 7], 1))
	print(solve([1, 289, 1, 1], 2))
	print(solve([7, 17, 17], 1))
	print(solve([289], 1))
	print(solve([2023], 1))
	print(solve([1], 3))

main()
