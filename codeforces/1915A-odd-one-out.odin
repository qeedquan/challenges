/*

You are given three digits a, b, c. Two of them are equal, but the third one is different from the other two.

Find the value that occurs exactly once.

Input
The first line contains a single integer t (1≤t≤270) — the number of test cases.

The only line of each test case contains three digits a, b, c (0≤a, b, c≤9). Two of the digits are equal, but the third one is different from the other two.

Output
For each test case, output the value that occurs exactly once.

Example
Input
10
1 2 2
4 3 4
5 5 6
7 8 8
9 0 9
3 6 3
2 8 2
5 7 7
7 7 5
5 7 5

Output
1
3
6
7
0
6
8
5
5
7

*/

package main

import "core:slice"

main :: proc() {
	assert(solve(1, 2, 2) == 1)
	assert(solve(4, 3, 4) == 3)
	assert(solve(5, 5, 6) == 6)
	assert(solve(7, 8, 8) == 7)
	assert(solve(9, 0, 9) == 0)
	assert(solve(3, 6, 3) == 6)
	assert(solve(2, 8, 2) == 8)
	assert(solve(5, 7, 7) == 5)
	assert(solve(7, 7, 5) == 5)
	assert(solve(5, 7, 5) == 7)
}

solve :: proc(a, b, c: int) -> int {
	x := [3]int{a, b, c}
	slice.sort(x[:])
	if x[0] == x[1] {
		return x[2]
	}
	return x[0]
}
