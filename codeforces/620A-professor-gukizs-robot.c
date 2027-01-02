/*

Professor GukiZ makes a new robot. The robot are in the point with coordinates (x1, y1) and should go to the point (x2, y2). In a single step the robot can change any of its coordinates (maybe both of them) by one (decrease or increase). So the robot can move in one of the 8 directions. Find the minimal number of steps the robot should make to get the finish position.

Input
The first line contains two integers x1, y1 ( - 10^9 ≤ x1, y1 ≤ 10^9) — the start position of the robot.

The second line contains two integers x2, y2 ( - 10^9 ≤ x2, y2 ≤ 10^9) — the finish position of the robot.

Output
Print the only integer d — the minimal number of steps to get the finish position.

Examples

Input
0 0
4 5

Output
5

Input
3 4
6 1

Output
3

Note
In the first example robot should increase both of its coordinates by one four times, so it will be in position (4, 4). After that robot should simply increase its y coordinate and get the finish position.

In the second example robot should simultaneously increase x coordinate and decrease y coordinate by one three times.

*/

#include <assert.h>
#include <stdlib.h>

#define max(a, b) (((a) > (b)) ? (a) : (b))

int
solve(int x1, int y1, int x2, int y2)
{
	return max(abs(x1 - x2), abs(y1 - y2));
}

int
main()
{
	assert(solve(0, 0, 4, 5) == 5);
	assert(solve(3, 4, 6, 1) == 3);

	return 0;
}
