/*

A robot cleaner is placed on the floor of a rectangle room, surrounded by walls. The floor consists of n rows and m columns. The rows of the floor are numbered from 1 to n from top to bottom, and columns of the floor are numbered from 1 to m from left to right. The cell on the intersection of the r-th row and the c-th column is denoted as (r,c). The initial position of the robot is (rb,cb).

In one second, the robot moves by dr rows and dc columns, that is, after one second, the robot moves from the cell (r,c) to (r+dr,c+dc). Initially dr=1, dc=1. If there is a vertical wall (the left or the right walls) in the movement direction, dc is reflected before the movement, so the new value of dc is −dc. And if there is a horizontal wall (the upper or lower walls), dr is reflected before the movement, so the new value of dr is −dr.

Each second (including the moment before the robot starts moving), the robot cleans every cell lying in the same row or the same column as its position. There is only one dirty cell at (rd,cd). The job of the robot is to clean that dirty cell.

https://espresso.codeforces.com/3a0c942b8d905097abe13526d377911fc3e3f3fa.png

 Illustration for the first example. The blue arc is the robot. The red star is the target dirty cell. Each second the robot cleans a row and a column, denoted by yellow stripes.

Given the floor size n and m, the robot's initial position (rb,cb) and the dirty cell's position (rd,cd), find the time for the robot to do its job.

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤104). Description of the test cases follows.

A test case consists of only one line, containing six integers n, m, rb, cb, rd, and cd (1≤n,m≤100, 1≤rb,rd≤n, 1≤cb,cd≤m) — the sizes of the room, the initial position of the robot and the position of the dirt cell.

Output

For each test case, print an integer — the time for the robot to clean the dirty cell. We can show that the robot always cleans the dirty cell eventually.

Example

Input
5
10 10 6 1 2 8
10 10 9 9 1 1
9 8 5 6 2 1
6 9 2 2 5 8
2 2 1 1 2 1

Output
7
10
9
3
0

Note

In the first example, the floor has the size of 10×10. The initial position of the robot is (6,1) and the position of the dirty cell is (2,8). See the illustration of this example in the problem statement.

In the second example, the floor is the same, but the initial position of the robot is now (9,9), and the position of the dirty cell is (1,1). In this example, the robot went straight to the dirty cell and clean it.

https://espresso.codeforces.com/a10529aa44799540a984e17ba71ebcba84d6d151.png

In the third example, the floor has the size 9×8. The initial position of the robot is (5,6), and the position of the dirty cell is (2,1).

https://espresso.codeforces.com/617bda20d91014c3dc4284453be483fb6a05d12c.png

In the fourth example, the floor has the size 6×9. The initial position of the robot is (2,2) and the position of the dirty cell is (5,8).

https://espresso.codeforces.com/a93c0954324a1c3308caa66f78674000d5469407.png

In the last example, the robot was already standing in the same column as the dirty cell, so it can clean the cell right away.

https://espresso.codeforces.com/ecd1419cf3cdb86b1e7e449c04cef5ff256a8854.png

*/

#include <assert.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))

/*

How It Works

    The robot starts at (rb, cb) with direction (dr, dc) = (1, 1).
    Every second (starting at t = 0), it cleans its entire current row and column. If r == rd or c == cd, it finishes immediately.
    Otherwise, it steps to (r + dr, c + dc), bouncing (dr = -dr or dc = -dc) whenever a step would leave [1, n] or [1, m].

Solution Idea

You can either simulate step by step (since the robot hits the target row or column quickly) or use the closed-form bounce distance:

Time to match row rd:

    rd - rb if rd >= rb
    (n - rb) + (n - rd) if rd < rb

Time to match column cd:

    cd - cb if cd >= cb
    (m - cb) + (m - cd) if cd < cb

Answer: min(row_time, col_time)

*/

int
solve(int n, int m, int rb, int cb, int rd, int cd)
{
	int ct, rt;

	ct = (cd >= cb) ? (cd - cb) : (m - cb) + (m - cd);
	rt = (rd >= rb) ? (rd - rb) : (n - rb) + (n - rd);
	return min(ct, rt);
}

int
main()
{
	assert(solve(10, 10, 6, 1, 2, 8) == 7);
	assert(solve(10, 10, 9, 9, 1, 1) == 10);
	assert(solve(9, 8, 5, 6, 2, 1) == 9);
	assert(solve(6, 9, 2, 2, 5, 8) == 3);
	assert(solve(2, 2, 1, 1, 2, 1) == 0);

	return 0;
}
