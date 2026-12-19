/*

A square of positive (strictly greater than 0) area is located on the coordinate plane, with sides parallel to the coordinate axes.
You are given the coordinates of its corners, in random order. Your task is to find the area of the square.

Input
Each test consists of several testcases. The first line contains one integer t (1≤t≤100) — the number of testcases. The following is a description of the testcases.

Each testcase contains four lines, each line contains two integers xi,yi (−1000≤xi,yi≤1000), coordinates of the corners of the square.

It is guaranteed that there is a square with sides parallel to the coordinate axes, with positive (strictly greater than 0) area, with corners in given points.

Output
For each test case, print a single integer, the area of the square.

Example

Input
3
1 2
4 5
1 5
4 2
-1 1
1 -1
1 1
-1 -1
45 11
45 39
17 11
17 39

Output
9
4
784

*/

#include <assert.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))
#define max(a, b) (((a) > (b)) ? (a) : (b))

int
area(int x1, int y1, int x2, int y2, int x3, int y3, int x4, int y4)
{
	int xmin, xmax;
	int ymin, ymax;

	xmin = min(x1, min(x2, min(x3, x4)));
	xmax = max(x1, max(x2, max(x3, x4)));
	ymin = min(y1, min(y2, min(y3, y4)));
	ymax = max(y1, max(y2, max(y3, y4)));
	return (xmax - xmin) * (ymax - ymin);
}

int
main()
{
	assert(area(1, 2, 4, 5, 1, 5, 4, 2) == 9);
	assert(area(-1, 1, 1, -1, 1, 1, -1, -1) == 4);
	assert(area(45, 11, 45, 39, 17, 11, 17, 39) == 784);

	return 0;
}
