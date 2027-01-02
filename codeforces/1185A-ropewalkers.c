/*

Polycarp decided to relax on his weekend and visited to the performance of famous ropewalkers: Agafon, Boniface and Konrad.

The rope is straight and infinite in both directions.
At the beginning of the performance, Agafon, Boniface and Konrad are located in positions a, b and c respectively.
At the end of the performance, the distance between each pair of ropewalkers was at least d.

Ropewalkers can walk on the rope.
In one second, only one ropewalker can change his position.
Every ropewalker can change his position exactly by 1 (i. e. shift by 1 to the left or right direction on the rope).
Agafon, Boniface and Konrad can not move at the same time (Only one of them can move at each moment).
Ropewalkers can be at the same positions at the same time and can "walk past each other".

You should find the minimum duration (in seconds) of the performance. In other words, find the minimum number of seconds needed so that the distance between each pair of ropewalkers can be greater or equal to d.

Ropewalkers can walk to negative coordinates, due to the rope is infinite to both sides.

Input
The only line of the input contains four integers a, b, c, d (1≤a,b,c,d≤10^9).
It is possible that any two (or all three) ropewalkers are in the same position at the beginning of the performance.

Output
Output one integer — the minimum duration (in seconds) of the performance.

Examples

Input
5 2 6 3

Output
2

Input
3 1 5 6

Output
8

Input
8 3 3 2

Output
2

Input
2 3 10 4

Output
3

Note
In the first example: in the first two seconds Konrad moves for 2 positions to the right (to the position 8), while Agafon and Boniface stay at their positions.
Thus, the distance between Agafon and Boniface will be |5−2|=3, the distance between Boniface and Konrad will be |2−8|=6 and the distance between Agafon and Konrad will be |5−8|=3.
Therefore, all three pairwise distances will be at least d=3, so the performance could be finished within 2 seconds.

*/

#include <assert.h>

#define max(a, b) (((a) > (b)) ? (a) : (b))

void
swap(int *a, int *b)
{
	int t;

	t = *a;
	*a = *b;
	*b = t;
}

void
sort3(int *a, int *b, int *c)
{
	if (*a > *b)
		swap(a, b);
	if (*a > *c)
		swap(a, c);
	if (*b > *c)
		swap(b, c);
}

/*

Sort the three starting positions into x1 <= x2 <= x3.
If we keep x2 fixed (or only move it slightly), the leftmost person needs to reach at most x2 - d, and the rightmost person needs to reach at least x2 + d.
- Extra move needed for x1: max(0, d - (x2 - x1))
- Extra move needed for x3: max(0, d - (x3 - x2))
Because two people can move in parallel each second, the total time for a fixed middle person is the sum of those two extra moves:
cost(x2) = max(0, d - (x2 - x1)) + max(0, d - (x3 - x2))
Moving x2 itself trades time between the outer two, so keeping x2 in place already gives a clean lower bound—and testing shifting x2 left or right handles cases where sliding x2 reduces the total moves (in fact, for three points, shifting x2 can never beat the best of keeping x2 fixed or moving only one outer point if x2 doesn't need to cross—let's check carefully: if x2 - x1 < d and x3 - x2 < d, moving x2 left by delta increases x3 - x2 by delta and decreases x2 - x1 by delta, keeping the sum unchanged unless clamped at 0. So keeping x2 fixed is optimal)

*/

int
duration(int a, int b, int c, int d)
{
	int l, r;

	sort3(&a, &b, &c);
	l = max(0, d - (b - a));
	r = max(0, d - (c - b));
	return l + r;
}

int
main()
{
	assert(duration(5, 2, 6, 3) == 2);
	assert(duration(3, 1, 5, 6) == 8);
	assert(duration(8, 3, 3, 2) == 2);
	assert(duration(2, 3, 10, 4) == 3);

	return 0;
}
