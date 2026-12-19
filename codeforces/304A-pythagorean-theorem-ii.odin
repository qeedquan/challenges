/*

You are given two integers A and B. Calculate their sum and output it without leading zeros.

Input
Two lines of input data contain integers A and B (1 ≤ A, B ≤ 105).

Output
Output A + B without leading zeros.

Examples

Input
12
3

Output
15

Input
100
5

Output
105
Note
The code provided in the post about the round doesn't solve the task.

*/

package main

import "core:math"

main :: proc() {
	tab := []int{
		0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 2, 2, 2, 3, 3, 4, 4, 5, 5, 5, 6, 6, 6, 6,
		6, 8, 9, 9, 9, 10, 11, 11, 11, 11, 12, 13, 13, 14, 14, 15, 16, 17, 17,
		17, 17, 18, 18, 18, 18, 18, 20, 21, 22, 23, 23, 24, 24, 24, 25, 25, 26,
		27, 27, 27, 27, 31, 31, 31, 32, 32, 33, 33, 33
	}

	assert(solve(5) == 1)
	assert(solve(74) == 35)
	for i := 0; i < len(tab); i += 1 {
		assert(solve(i) == tab[i])
	}
}

// https://oeis.org/A224921
solve :: proc(n: int) -> int {
	r := 0
	for a := 1; a <= n; a += 1 {
		for b := a; b <= n; b += 1 {
			c2 := a*a + b*b
			c := int(math.sqrt(f64(c2)))
			if c <= n && c*c == c2 {
				r += 1
			}
		}
	}
	return r
}
