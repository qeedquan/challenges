#!/usr/bin/env python3

"""

You are given two integers x and y such that y>x and ymodx=0 (that is, y is divisible by x).

Your task is to determine whether there exists an integer z such that

    z lies between x and y (that is, x < z < y);
    z is divisible by x (that is, z mod x = 0);
    y is not divisible by z (that is, y mod z ≠0). 

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤104). The description of the test cases follows.

Each test case consists of a single line containing two integers x and y (1≤x<y≤1018; ymodx=0).

Output

For each test case, print the answer as follows: if the required number z exists, print YES; otherwise, print NO. You may print each letter in any case.

Example

Input
5
1 2
1 3
1234567890 12345678900
2 8
7 84

Output
NO
YES
YES
YES
YES

Note

In the second test case of the example, you can use z=2.

In the third test case of the example, you can use z=7407407340.

"""

"""

Since x | y and y > x, write y = k * x for some integer k >= 2. Any multiple z = m * x satisfies:
- x < z < y iff 1 < m < k
- z mod x = 0 automatically
- y mod z != 0 iff k mod m != 0

Check the cases for k:
- k = 2 (y = 2x): No integer m lies strictly between 1 and 2, so print NO.
- k >= 3: Pick m = k - 1 (so z = y - x). Since k >= 3, we have 1 < k - 1 < k and gcd(k, k - 1) = 1, so k - 1 never divides k—print YES.

"""

def solve(x, y):
	if 2*x == y:
		return "NO"
	return "YES"

def main():
	assert(solve(1, 2) == "NO")
	assert(solve(1, 3) == "YES")
	assert(solve(1234567890, 12345678900) == "YES")
	assert(solve(2, 8) == "YES")
	assert(solve(7, 84) == "YES")

main()
