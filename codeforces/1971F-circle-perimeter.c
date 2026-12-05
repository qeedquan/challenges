/*

Given an integer r, find the number of lattice points that have a Euclidean distance from (0,0) greater than or equal to r but strictly less than r+1.

A lattice point is a point with integer coordinates.
The Euclidean distance from (0,0) to the point (x,y) sqrt(x^2 + y^2).

Input
The first line contains a single integer t (1≤t≤1000) — the number of test cases.

The only line of each test case contains a single integer r (1≤r≤10^5).

The sum of r over all test cases does not exceed 10^5.

Output
For each test case, output a single integer — the number of lattice points that have an Euclidean distance d from (0,0) such that r≤d<r+1.

Example
Input
6
1
2
3
4
5
1984

Output
8
16
20
24
40
12504

Note
The points for the first three test cases are shown below.

*/

#include <assert.h>
#include <math.h>

typedef long long vlong;

vlong
max(vlong a, vlong b)
{
	return (a > b) ? a : b;
}

/*

1. Axes: The four points (+-r, 0) and (0, +-r) always have distance r, contributing 4 to the answer.

2. First quadrant (x >= 1, y >= 1): For each integer x from 1 to r, valid y >= 1 must satisfy:
r^2 - x^2 <= y^2 <= (r + 1)^2 - x^2 - 1

Find the minimum valid y_min = max(1, ceil(sqrt(max(0, r^2 - x^2)))) and maximum valid y_max = floor(sqrt((r + 1)^2 - x^2 - 1)). If y_max >= y_min, add y_max - y_min + 1 points.

3. Symmetry: Multiply the first-quadrant count by 4 and add the 4 axis points.

*/

vlong
solve(vlong r)
{
	vlong lo, hi, q1;
	vlong y_lo, y_hi;
	vlong x, x2;

	if (r < 1)
		return 0;

	lo = r * r;
	hi = (r + 1) * (r + 1) - 1;
	q1 = 0;
	for (x = 1; x <= r; x++) {
		x2 = x * x;
		y_lo = max(1, ceil(sqrt(lo - x2)));
		y_hi = sqrt(hi - x2);
		if (y_hi >= y_lo)
			q1 += (y_hi - y_lo + 1);
	}
	return (4 * q1) + 4;
}

int
main()
{
	assert(solve(1) == 8);
	assert(solve(2) == 16);
	assert(solve(3) == 20);
	assert(solve(4) == 24);
	assert(solve(5) == 40);
	assert(solve(1984) == 12504);

	return 0;
}
