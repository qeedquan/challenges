#!/usr/bin/env python3

"""

The elections in which three candidates participated have recently ended. The first candidate received a votes, the second one received b votes, the third one received c votes. For each candidate, solve the following problem: how many votes should be added to this candidate so that he wins the election (i.e. the number of votes for this candidate was strictly greater than the number of votes for any other candidate)?

Please note that for each candidate it is necessary to solve this problem independently, i.e. the added votes for any candidate do not affect the calculations when getting the answer for the other two candidates.

Input

The first line contains one integer t (1≤t≤104) — the number of test cases. Then t test cases follow.

Each test case consists of one line containing three integers a, b, and c (0≤a,b,c≤10^9).

Output

For each test case, output in a separate line three integers A, B, and C (A,B,C≥0) separated by spaces — the answers to the problem for the first, second, and third candidate, respectively.
Example

Input
5
0 0 0
10 75 15
13 13 17
1000 0 0
0 1000000000 0

Output
1 1 1
66 0 61
5 5 0
0 1001 1001
1000000001 0 1000000001

"""

"""

For a candidate with x votes and opponents with y and z votes:

    Let m = max(y, z).
    To be strictly greater than both opponents, x + ans > m, so ans = max(0, m + 1 - x).
    If x is already strictly greater than m, the answer is 0. If it's tied for the lead, it needs 1 vote.

"""

def solve(a, b, c):
	r0 = max(0, max(b, c) + 1 - a)
	r1 = max(0, max(a, c) + 1 - b)
	r2 = max(0, max(a, b) + 1 - c)
	return (r0, r1, r2)

def main():
	assert(solve(0, 0, 0) == (1, 1, 1))
	assert(solve(10, 75, 15) == (66, 0, 61))
	assert(solve(13, 13, 17) == (5, 5, 0))
	assert(solve(1000, 0, 0) == (0, 1001, 1001))
	assert(solve(0, 1000000000, 0) == (1000000001, 0, 1000000001))

main()
