/*

There are n boys and m girls studying in the class. They should stand in a line so that boys and girls alternated there as much as possible. Let's assume that positions in the line are indexed from left to right by numbers from 1 to n + m. Then the number of integers i (1 ≤ i < n + m) such that positions with indexes i and i + 1 contain children of different genders (position i has a girl and position i + 1 has a boy or vice versa) must be as large as possible.

Help the children and tell them how to form the line.

Input
The single line of the input contains two integers n and m (1 ≤ n, m ≤ 100), separated by a space.

Output
Print a line of n + m characters. Print on the i-th position of the line character "B", if the i-th position of your arrangement should have a boy and "G", if it should have a girl.

Of course, the number of characters "B" should equal n and the number of characters "G" should equal m. If there are multiple optimal solutions, print any of them.

Examples

Input
3 3

Output
GBGBGB

Input
4 2

Output
BGBGBB

Note
In the first sample another possible answer is BGBGBG.

In the second sample answer BBGBGB is also optimal.

*/

#include <assert.h>
#include <stdio.h>
#include <string.h>

typedef unsigned uint;

char *
rep(char *b, const char *s, uint n)
{
	uint i;

	for (i = 0; i < n; i++)
		b += sprintf(b, "%s", s);
	return b;
}

void
gen(uint n, uint m, char *b)
{
	if (n >= m) {
		b = rep(b, "BG", m);
		b = rep(b, "B", n - m);
	} else {
		b = rep(b, "GB", n);
		b = rep(b, "G", m - n);
	}
}

void
test(uint n, uint m)
{
	char b[128];
	uint x, y;
	size_t i;

	gen(n, m, b);
	puts(b);

	x = y = 0;
	for (i = 0; b[i]; i++) {
		x += (b[i] == 'B');
		y += (b[i] == 'G');
	}
	assert(x == n);
	assert(y == m);
}

int
main()
{
	test(3, 3);
	test(4, 2);

	return 0;
}
