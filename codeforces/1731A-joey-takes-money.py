#!/usr/bin/env python3

"""

Joey is low on money. His friend Chandler wants to lend Joey some money, but can't give him directly, as Joey is too proud of himself to accept it. So, in order to trick him, Chandler asks Joey to play a game.

In this game, Chandler gives Joey an array a1,a2,…,an (n≥2) of positive integers (ai≥1).

Joey can perform the following operation on the array any number of times:

    Take two indices i and j (1≤i<j≤n).
    Choose two integers x and y (x,y≥1) such that x⋅y=ai⋅aj.
    Replace ai by x and aj by y. 

In the end, Joey will get the money equal to the sum of elements of the final array.

Find the maximum amount of money ans Joey can get but print 2022⋅ans. Why multiplied by 2022? Because we are never gonna see it again!

It is guaranteed that the product of all the elements of the array a doesn't exceed 10^12.

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤4000). Description of the test cases follows.

The first line of each test case contains a single integer n (2≤n≤50) — the length of the array a.

The second line contains n integers a1,a2,…,an (1≤ai≤10^6) — the array itself.

It's guaranteed that the product of all ai doesn't exceed 10^12 (i. e. a1⋅a2⋅…⋅an≤10^12).

Output

For each test case, print the maximum money Joey can get multiplied by 2022.

Example

Input
3
3
2 3 2
2
1 3
3
1000000 1000000 1

Output
28308
8088
2022000000004044

"""

from math import prod

"""

The maximum array sum is prod(a) + (n - 1), so you print 2022 * (prod(a) + (n - 1)) for each test case.

Why It Works

- Each operation picks two elements (a_i, a_j) and replaces them with (x, y) where x * y = a_i * a_j, preserving the product of the entire array.
- To maximize the sum with a fixed product, you can repeatedly fold one element into another--leaving n - 1 ones and putting the entire product P = prod(a_i) into one slot.
- That gives a maximum sum of P + (n - 1), and the required output is 2022 * (P + n - 1).

"""

def solve(a):
	return 2022 * (prod(a) + (len(a) - 1))

def main():
	assert(solve([2, 3, 2]) == 28308)
	assert(solve([1, 3]) == 8088)
	assert(solve([1000000, 1000000, 1]) == 2022000000004044)

main()
