/*

At a geometry lesson Gerald was given a task: to get vector B out of vector A.
Besides, the teacher permitted him to perform the following operations with vector А:

Turn the vector by 90 degrees clockwise.
Add to the vector a certain vector C.
Operations could be performed in any order any number of times.

Can Gerald cope with the task?

Input
The first line contains integers x1 и y1 — the coordinates of the vector A (-10^8 ≤ x1, y1 ≤ 10^8).
The second and the third line contain in the similar manner vectors B and C (their coordinates are integers;
their absolute value does not exceed 10^8).

Output
Print "YES" (without the quotes) if it is possible to get vector B using the given operations.
Otherwise print "NO" (without the quotes).

Examples

Input
0 0
1 1
0 1

Output
YES

Input
0 0
1 1
1 1

Output
YES

Input
0 0
1 1
2 2

Output
NO

*/

package main

type Vec2 struct {
	x, y int
}

func main() {
	assert(solve(Vec2{0, 0}, Vec2{1, 1}, Vec2{0, 1}) == "YES")
	assert(solve(Vec2{0, 0}, Vec2{1, 1}, Vec2{1, 1}) == "YES")
	assert(solve(Vec2{0, 0}, Vec2{1, 1}, Vec2{2, 2}) == "NO")
}

func assert(x bool) {
	if !x {
		panic("assertion failed")
	}
}

/*

Rotating a sum of vectors is the same as rotating each term and summing them.
Any sequence of operations reduces to:

B = R^k(A) + Sum[i=0, 3] m[i]*R^i(C)

for some rotation count k in (0, 1, 2, 3) and non-negative integers m[i].
Since R^2(C) = -C and R^3(C) = -R(C), any integer linear combination of C and R(C) is achievable:

B - R^k(a) = p*C + q*R(C) for p, q as any integer number.

Case 1: C = (0, 0)
Check if R^k(A) = B for any k in (0, 1, 2, 3)

Case 2: C != (0, 0)
Let
D = B - R^k(A) and n^2 = c_x^2 + c_y^2
Because C and R(C) = (c_y, -c_x) are orthogonal with equal squared length n^2,
integer solutions (p, q) exist if and only if both dot products are divisible by n^2.

dot(D, C) mod n^2 = 0
dot(D, R(C)) mod n^2 = 0

*/

func solve(a, b, c Vec2) string {
	switch {
	case c.x == 0 && c.y == 0:
		for range 4 {
			if a == b {
				return "YES"
			}
			a = rot90(a)
		}

	default:
		m := dot(c, c)
		for range 4 {
			d := sub(b, a)
			if dot(d, c)%m == 0 && dot(d, rot90(c))%m == 0 {
				return "YES"
			}
			a = rot90(a)
		}
	}
	return "NO"
}

func sub(a, b Vec2) Vec2 {
	return Vec2{a.x - b.x, a.y - b.y}
}

func dot(a, b Vec2) int {
	return a.x*b.x + a.y*b.y
}

func rot90(v Vec2) Vec2 {
	return Vec2{v.y, -v.x}
}
