/*

Vanya walks late at night along a straight street of length l, lit by n lanterns. Consider the coordinate system with the beginning of the street corresponding to the point 0, and its end corresponding to the point l. Then the i-th lantern is at the point ai. The lantern lights all points of the street that are at the distance of at most d from it, where d is some positive number, common for all lanterns.

Vanya wonders: what is the minimum light radius d should the lanterns have to light the whole street?

Input
The first line contains two integers n, l (1 ≤ n ≤ 1000, 1 ≤ l ≤ 10^9) — the number of lanterns and the length of the street respectively.

The next line contains n integers ai (0 ≤ ai ≤ l). Multiple lanterns can be located at the same point. The lanterns may be located at the ends of the street.

Output
Print the minimum light radius d, needed to light the whole street. The answer will be considered correct if its absolute or relative error doesn't exceed 10 - 9.

Examples

Input
7 15
15 5 3 7 9 14 0

Output
2.5000000000

Input
2 5
2 5

Output
2.0000000000

Note
Consider the second sample. At d = 2 the first lantern will light the segment [0, 4] of the street, and the second lantern will light segment [3, 5]. Thus, the whole street will be lit.

*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int
cmp(const void *a, const void *b)
{
	int x, y;

	x = *(int *)a;
	y = *(int *)b;
	if (x < y)
		return -1;
	if (x == y)
		return 0;
	return 1;
}

double
solve(int n, int l, int *a)
{
	double r;
	int i;

	if (n < 1 || l < 1)
		return 0;

	qsort(a, n, sizeof(*a), cmp);
	r = fmax(a[0], l - a[n - 1]);
	for (i = 1; i < n; i++)
		r = fmax(r, (a[i] - a[i - 1]) / 2.0);
	return r;
}

int
main()
{
	int a1[] = { 15, 5, 3, 7, 9, 14, 0 };
	int a2[] = { 2, 5 };

	printf("%f\n", solve(7, 15, a1));
	printf("%f\n", solve(2, 5, a2));

	return 0;
}
