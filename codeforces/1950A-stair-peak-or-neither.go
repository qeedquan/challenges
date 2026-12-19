/*

You are given three digits a, b, and c. Determine whether they form a stair, a peak, or neither.

A stair satisfies the condition a<b<c.
A peak satisfies the condition a<b>c.
Input
The first line contains a single integer t (1≤t≤1000) — the number of test cases.

The only line of each test case contains three digits a, b, c (0≤a, b, c≤9).

Output
For each test case, output "STAIR" if the digits form a stair,
"PEAK" if the digits form a peak,
and "NONE" otherwise (output the strings without quotes).

Example
Input
7
1 2 3
3 2 1
1 5 3
3 4 1
0 0 0
4 1 7
4 5 7

Output
STAIR
NONE
PEAK
PEAK
NONE
NONE
STAIR

*/

package main

func main() {
	assert(classify(1, 2, 3) == "STAIR")
	assert(classify(3, 2, 1) == "NONE")
	assert(classify(1, 5, 3) == "PEAK")
	assert(classify(3, 4, 1) == "PEAK")
	assert(classify(0, 0, 0) == "NONE")
	assert(classify(4, 1, 7) == "NONE")
	assert(classify(4, 5, 7) == "STAIR")
}

func assert(x bool) {
	if !x {
		panic("assertion failed")
	}
}

func classify(a, b, c int) string {
	if a < b && b < c {
		return "STAIR"
	}
	if a < b && b > c {
		return "PEAK"
	}
	return "NONE"
}
