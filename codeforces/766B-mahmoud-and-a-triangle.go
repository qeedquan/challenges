/*

Mahmoud has n line segments, the i-th of them has length ai. Ehab challenged him to use exactly 3 line segments to form a non-degenerate triangle. Mahmoud doesn't accept challenges unless he is sure he can win, so he asked you to tell him if he should accept the challenge. Given the lengths of the line segments, check if he can choose exactly 3 of them to form a non-degenerate triangle.

Mahmoud should use exactly 3 line segments, he can't concatenate two line segments or change any length. A non-degenerate triangle is a triangle with positive area.

Input
The first line contains single integer n (3 ≤ n ≤ 10^5) — the number of line segments Mahmoud has.

The second line contains n integers a1, a2, ..., an (1 ≤ ai ≤ 10^9) — the lengths of line segments Mahmoud has.

Output
In the only line print "YES" if he can choose exactly three line segments and form a non-degenerate triangle with them, and "NO" otherwise.

Examples

Input
5
1 5 3 2 4

Output
YES

Input
3
4 1 2

Output
NO

Note
For the first example, he can use line segments with lengths 2, 4 and 5 to form a non-degenerate triangle.

*/

package main

import "sort"

func main() {
	assert(solve([]int{1, 5, 3, 2, 4}) == "YES")
	assert(solve([]int{4, 1, 2}) == "NO")
}

func assert(x bool) {
	if !x {
		panic("assertion failed")
	}
}

/*

Why Adjacent Triples Work

Three lengths x <= y <= z form a non-degenerate triangle if and only if:
x + y > z

Once you sort the array a_0 <= a_1 <= ... <= a_(n-1):

If no adjacent triple (a_i, a_(i+1), a_(i+2)) satisfies a_i + a_(i+1) > a_(i+2), no triple can.
Why? For any non-adjacent choice where you pick a larger third side a_k (k > i+2) and smaller or equal first two sides, the sum of the two smaller sides stays the same or shrinks while the largest side grows or stays the same, making x + y > z even harder to hold._

*/

func solve(a []int) string {
	sort.Ints(a)
	for i := 0; i+2 < len(a); i++ {
		if a[i]+a[i+1] > a[i+2] {
			return "YES"
		}
	}
	return "NO"
}
