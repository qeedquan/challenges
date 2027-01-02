/*

Wabbit is trying to move a box containing food for the rest of the zoo in the coordinate plane from the point (x1,y1) to the point (x2,y2).

He has a rope, which he can use to pull the box. He can only pull the box if he stands exactly 1 unit away from the box in the direction of one of two coordinate axes. He will pull the box to where he is standing before moving out of the way in the same direction by 1 unit.

https://espresso.codeforces.com/9499fd44365b892f892ccb13b6cbcd260f904b0e.png

For example, if the box is at the point (1,2) and Wabbit is standing at the point (2,2), he can pull the box right by 1 unit, with the box ending up at the point (2,2) and Wabbit ending at the point (3,2).

Also, Wabbit can move 1 unit to the right, left, up, or down without pulling the box. In this case, it is not necessary for him to be in exactly 1 unit away from the box. If he wants to pull the box again, he must return to a point next to the box. Also, Wabbit can't move to the point where the box is located.

Wabbit can start at any point. It takes 1 second to travel 1 unit right, left, up, or down, regardless of whether he pulls the box while moving.

Determine the minimum amount of time he needs to move the box from (x1,y1) to (x2,y2). Note that the point where Wabbit ends up at does not matter.

Input

Each test contains multiple test cases. The first line contains a single integer t (1≤t≤1000): the number of test cases. The description of the test cases follows.

Each of the next t lines contains four space-separated integers x1,y1,x2,y2 (1≤x1,y1,x2,y2≤10^9), describing the next test case.

Output

For each test case, print a single integer: the minimum time in seconds Wabbit needs to bring the box from (x1,y1) to (x2,y2).

Example

Input
2
1 2 2 2
1 1 2 2

Output
1
4

Note

In the first test case, the starting and the ending points of the box are (1,2) and (2,2) respectively. This is the same as the picture in the statement. Wabbit needs only 1 second to move as shown in the picture in the statement.

In the second test case, Wabbit can start at the point (2,1). He pulls the box to (2,1) while moving to (3,1). He then moves to (3,2) and then to (2,2) without pulling the box. Then, he pulls the box to (2,2) while moving to (2,3). It takes 4 seconds.

*/

#include <assert.h>
#include <stdlib.h>
#include <math.h>

typedef long long vlong;

/*

Let dx = |x1 - x2| and dy = |y1 - y2|: the minimum time is dx + dy if either dx == 0 or dy == 0, and dx + dy + 2 if both are nonzero.

Why the formula works

    Straight line (dx == 0 or dy == 0): Wabbit starts on the right side of the box and pulls it straight to (x2, y2) in dx + dy seconds (if the box is already there, the answer is 0).
    Corner turn (dx > 0 and dy > 0): Pulling can only happen along one axis at a time, so Wabbit can't make a single 90° corner pull.
                                     After pulling along one axis to the corner, Wabbit has to step around the box to get behind it for the second axis—adding 2 seconds
                                     (one move to clear/reposition and one move onto the perpendicular pulling spot).


*/

vlong
solve(vlong x1, vlong y1, vlong x2, vlong y2)
{
	vlong dx, dy;

	dx = llabs(x1 - x2);
	dy = llabs(y1 - y2);
	if (dx && dy)
		return dx + dy + 2;
	return dx + dy;
}

int
main()
{
	assert(solve(1, 2, 2, 2) == 1);
	assert(solve(1, 1, 2, 2) == 4);

	return 0;
}
