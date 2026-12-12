/*

Given a two-digit positive integer n, find the sum of its digits.

Input
The first line contains an integer t (1≤t≤90) — the number of test cases.

The only line of each test case contains a single two-digit positive integer n (10≤n≤99).

Output
For each test case, output a single integer — the sum of the digits of n.

Example
Input
8
77
21
40
34
19
84
10
99

Output
14
3
4
7
10
12
1
18

*/

package main

main :: proc() {
	assert(digsum(77) == 14)
	assert(digsum(21) == 3)
	assert(digsum(40) == 4)
	assert(digsum(34) == 7)
	assert(digsum(19) == 10)
	assert(digsum(84) == 12)
	assert(digsum(10) == 1)
	assert(digsum(99) == 18)
}

digsum :: proc(n: uint) -> uint {
	r := uint(0)
	for x := n; x > 0; x /= 10 {
		r += x % 10
	}
	return r
}
