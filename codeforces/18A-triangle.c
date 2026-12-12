/*

At a geometry lesson Bob learnt that a triangle is called right-angled if it is nondegenerate and one of its angles is right. Bob decided to draw such a triangle immediately: on a sheet of paper he drew three points with integer coordinates, and joined them with segments of straight lines, then he showed the triangle to Peter. Peter said that Bob's triangle is not right-angled, but is almost right-angled: the triangle itself is not right-angled, but it is possible to move one of the points exactly by distance 1 so, that all the coordinates remain integer, and the triangle become right-angled. Bob asks you to help him and find out if Peter tricks him. By the given coordinates of the triangle you should find out if it is right-angled, almost right-angled, or neither of these.

Input
The first input line contains 6 space-separated integers x1, y1, x2, y2, x3, y3 — coordinates of the triangle's vertices. All the coordinates are integer and don't exceed 100 in absolute value. It's guaranteed that the triangle is nondegenerate, i.e. its total area is not zero.

Output
If the given triangle is right-angled, output RIGHT, if it is almost right-angled, output ALMOST, and if it is neither of these, output NEITHER.

Examples

Input
0 0 2 0 0 1
Output
RIGHT

Input
2 3 4 5 6 6
Output
NEITHER

Input
-1 0 2 0 0 1
Output
ALMOST

*/

#include <assert.h>
#include <stdio.h>
#include <string.h>

#define sqr(x) ((x) * (x))

void
swap(int *a, int *b)
{
	int t;

	t = *a;
	*a = *b;
	*b = t;
}

bool
isright(int x1, int y1, int x2, int y2, int x3, int y3)
{
	int s1, s2, s3;

	s1 = sqr(y2 - y1) + sqr(x2 - x1);
	s2 = sqr(y3 - y2) + sqr(x3 - x2);
	s3 = sqr(y1 - y3) + sqr(x1 - x3);
	if (s1 > s2)
		swap(&s1, &s2);
	if (s1 > s3)
		swap(&s1, &s3);
	if (s2 > s3)
		swap(&s2, &s3);
	return s1 + s2 == s3;
}

const char *
classify(int x1, int y1, int x2, int y2, int x3, int y3)
{
	int b, i, s;
	int x[3], y[3];

	if (isright(x1, y1, x2, y2, x3, y3))
		return "RIGHT";

	for (s = -1; s <= 1; s += 2) {
		for (i = 0; i < 6; i++) {
			b = 1 << i;
			x[0] = x1 + (s * (b & 0x1));
			x[1] = x2 + (s * (b & 0x2));
			x[2] = x3 + (s * (b & 0x4));
			y[0] = y1 + (s * (b & 0x8));
			y[1] = y2 + (s * (b & 0x10));
			y[2] = y3 + (s * (b & 0x20));
			if (isright(x[0], y[0], x[1], y[1], x[2], y[2]))
				return "ALMOST";
		}
	}
	return "NEITHER";
}

void
test(int x1, int y1, int x2, int y2, int x3, int y3, const char *expected)
{
	const char *type;

	type = classify(x1, y1, x2, y2, x3, y3);
	puts(type);
	assert(!strcmp(type, expected));
}

int
main()
{
	test(0, 0, 2, 0, 0, 1, "RIGHT");
	test(2, 3, 4, 5, 6, 6, "NEITHER");
	test(-1, 0, 2, 0, 0, 1, "ALMOST");
	test(0, 2, 7, 1, 1, -1, "RIGHT");
	test(-3, 2, 2, 2, 2, -4, "RIGHT");
	test(2, 3, 4, 2, 3, 6, "NEITHER");

	return 0;
}
