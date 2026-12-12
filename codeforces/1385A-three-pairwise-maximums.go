/*

You are given three positive (i.e. strictly greater than zero) integers x, y and z.

Your task is to find positive integers a, b and c such that x=max(a,b), y=max(a,c) and z=max(b,c), or determine that it is impossible to find such a, b and c.

You have to answer t independent test cases. Print required a, b and c in any (arbitrary) order.

Input
The first line of the input contains one integer t (1≤t≤2⋅10^4) — the number of test cases. Then t test cases follow.

The only line of the test case contains three integers x, y, and z (1≤x,y,z≤10^9).

Output
For each test case, print the answer:

"NO" in the only line of the output if a solution doesn't exist; or "YES" in the first line and any valid triple of positive integers a, b and c (1≤a,b,c≤10^9) in the second line. You can print a, b and c in any order.

Example

Input
5
3 2 3
100 100 100
50 49 49
10 30 20
1 1000000000 1000000000

Output
YES
3 2 1
YES
100 100 100
NO
NO
YES
1 1 1000000000

*/

package main

import (
	"fmt"
	"sort"
)

func main() {
	test(3, 2, 3, true)
	test(100, 100, 100, true)
	test(50, 49, 49, false)
	test(10, 30, 20, false)
	test(1, 1000000000, 1000000000, true)
}

func assert(x bool) {
	if !x {
		panic("assertion failed")
	}
}

func test(x, y, z int, r bool) {
	s := solve(x, y, z)
	fmt.Println(s)

	if !r {
		assert(len(s) == 0)
		return
	}

	a, b, c := s[0], s[1], s[2]
	assert(max(a, b) == x && y == max(a, c) && z == max(b, c))
}

/*

Let M = max(x, y, z).
Since x = max(a, b), y = max(a, c), and z = max(b, c), we have:
max(x, y, z) = max(a, b, c) = M

For max(a, b, c) to equal M, at least one of a, b, c must equal M:
- If a = M, then both x = max(M, b) = M and y = max(M, c) = M must hold.
- By symmetry, whichever variable among a, b, c equals M forces two of (x, y, z) to equal M.

Therefore, sort (x, y, z) in non-decreasing order as s1 <= s2 <= s3:
- If s2 != s3: Output NO.
- If s2 = s3: Output YES followed by a valid assignment of (a, b, c):
  - If x = y and z <= x: a = x, b = z, c = 1
  - Else if x = z and y <= x: a = y, b = x, c = 1
  - Else if y = z and x <= y: a = x, b = 1, c = y

*/

func solve(x, y, z int) []int {
	s := []int{x, y, z}
	sort.Ints(s)
	if s[1] != s[2] {
		return []int{}
	}
	if x == y && z <= x {
		return []int{x, z, 1}
	}
	if x == z && y <= x {
		return []int{y, x, 1}
	}
	return []int{x, 1, y}
}
