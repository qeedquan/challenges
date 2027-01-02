/*

Today, Alex wants to build a parkour course for Steve to train his parkour skills on. A parkour course is a sequence p0→p1→…→pk of integer coordinates on the plane. Here, a contiguous pair of coordinates is called a move, denoted as pi−1→pi.

Alex knows that Steve can only perform the following types of moves:

    (xi,yi)→(xi+2,yi+1);
    (xi,yi)→(xi+3,yi);
    (xi,yi)→(xi+4,yi−1). 

Note that Steve will not perform any other type of moves. For example, Steve can perform (0,0)→(2,1) and (2,1)→(5,1), but will never perform moves such as (2,1)→(3,2), (3,0)→(5,−1), or (4,−1)→(6,−1) (even though they may look very easy).

You are given an integer coordinate (x,y) on the plane.

Please determine if it is possible to make a parkour course q0,q1,…,qk that satisfies the following conditions:

    q0=(0,0);
    qk=(x,y);
    The parkour course only consists of moves that Steve can perform. 

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤103). The description of the test cases follows.

The only line of each test case contains two integers x and y (1≤x≤10^9, −10^8≤y≤10^8).

Output

If it is possible to make a parkour course that satisfies the conditions, output "YES" on a separate line.

If it is impossible to make a parkour course that satisfies the conditions, output "NO" on a separate line.

You can output the answer in any case. For example, the strings "yEs", "yes", and "Yes" will also be recognized as positive responses.

Example

Input
11
2 1
3 0
4 -1
4 1
14 1
1 -4
3 -1
2 10
24 -1
24 -3
8 4

Output
YES
YES
YES
NO
YES
NO
NO
NO
NO
YES
YES

Note

For the fifth test case, the parkour course must start from (0,0) and end on (14,1).

This can be achieved by the following parkour course.

(0,0)→(4,−1)→(7,−1)→(9,0)→(12,0)→(14,1)

Note that the following parkour course does not satisfy the third condition stated above due to the moves highlighted in red.

(0,0)→(4,−1)→(6,−1)→(8,0)→(11,0)→(14,1)

*/

package main

func main() {
	assert(solve(2, 1) == "YES")
	assert(solve(3, 0) == "YES")
	assert(solve(4, -1) == "YES")
	assert(solve(4, 1) == "NO")
	assert(solve(14, 1) == "YES")
	assert(solve(1, -4) == "NO")
	assert(solve(3, -1) == "NO")
	assert(solve(2, 10) == "NO")
	assert(solve(24, -1) == "NO")
	assert(solve(24, -3) == "YES")
	assert(solve(8, 4) == "YES")
}

func assert(x bool) {
	if !x {
		panic("assertion failed")
	}
}

/*

You can reach (x, y) from (0, 0) if and only if s >= 0 and s mod 3 = 0, where s = x - 2y for y >= 0 and s = x + 4y for y < 0.

Why It Works

Let a, b, c >= 0 be the counts of the three allowed moves: (+2, +1), (+3, 0), and (+4, -1).
- 2a + 3b + 4c = x
- a - c = y

Substituting a = c + y gives 3b = x - 2y - 6c:
- If y >= 0, set c = 0 (so a = y >= 0). Then 3b = x - 2y has a non-negative integer solution iff x - 2y >= 0 and (x - 2y) mod 3 = 0.
- If y < 0, set a = 0 (so c = -y > 0). Then 3b = x + 4y has a non-negative integer solution iff x + 4y >= 0 and (x + 4y) mod 3 = 0.

*/

func solve(x, y int) string {
	s := x + 4*y
	if y >= 0 {
		s = x - 2*y
	}
	if s >= 0 && s%3 == 0 {
		return "YES"
	}
	return "NO"
}
