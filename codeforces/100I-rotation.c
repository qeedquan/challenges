/*

Ehsan loves geometry! Especially he likes to rotate points!

Given a point in the plane, Ehsan likes to rotate it by k degrees (counter-clockwise), around the origin. What is the result of this rotation?

Input
A single integer k (0 ≤ k < 360) is given in the first line. Two integer numbers x and y are given in the second line ( - 1390 ≤ x, y ≤ 1390).

Output
Write two numbers. The result of the rotation. Your answer must have a relative error less than 10 - 1.

Examples

Input
90
1 1

Output
-1.00000000 1.00000000

Input
180
1 1390

Output
-1.00000000 -1390.00000000

*/

#define _GNU_SOURCE
#include <stdio.h>
#include <math.h>

#define deg2rad(x) ((x) * M_PI / 180)

void
rotate(double x, double y, double angle, double *nx, double *ny)
{
	double xp, yp;
	double co, si;

	si = sin(angle);
	co = cos(angle);

	xp = (x * co) - (y * si);
	yp = (x * si) + (y * co);

	*nx = xp;
	*ny = yp;
}

void
test(double k, double x, double y)
{
	rotate(x, y, deg2rad(k), &x, &y);
	printf("%f %f\n", x, y);
}

int
main()
{
	test(90, 1, 1);
	test(180, 1, 1390);

	return 0;
}
