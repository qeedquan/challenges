/*

There are two types of burgers in your restaurant — hamburgers and chicken burgers! To assemble a hamburger you need two buns and a beef patty. To assemble a chicken burger you need two buns and a chicken cutlet.

You have b buns, p beef patties and f chicken cutlets in your restaurant. You can sell one hamburger for h dollars and one chicken burger for c dollars. Calculate the maximum profit you can achieve.

You have to answer t independent queries.

Input

The first line contains one integer t (1≤t≤100) – the number of queries.

The first line of each query contains three integers b, p and f (1≤b, p, f≤100) — the number of buns, beef patties and chicken cutlets in your restaurant.

The second line of each query contains two integers h and c (1≤h, c≤100) — the hamburger and chicken burger prices in your restaurant.

Output

For each query print one integer — the maximum profit you can achieve.

Example

Input
3
15 2 3
5 10
7 5 2
10 12
1 100 100
100 100

Output
40
34
0

Note

In first query you have to sell two hamburgers and three chicken burgers. Your income is 2⋅5+3⋅10=40.

In second query you have to ell one hamburgers and two chicken burgers. Your income is 1⋅10+2⋅12=34.

In third query you can not create any type of burgers because because you have only one bun. So your income is zero.

*/

#include <assert.h>
#include <stdio.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))

void
swap(int *a, int *b)
{
	int t;

	t = *a;
	*a = *b;
	*b = t;
}

/*

Both burgers use the exact same shared resource (2 buns each), so the only thing that matters is which burger pays more:

    If h < c, swap (h, c) and (p, f) so the more expensive burger is always made first.
    Make as many of the pricier burger as buns and patties allow: cnt1 = min(b // 2, p).
    Subtract cnt1 * 2 buns and make as many of the cheaper burger as possible: cnt2 = min(b // 2, f).
    Profit is cnt1 * h + cnt2 * c.

*/

int
solve(int b, int p, int f, int h, int c)
{
	int first;
	int second;
	int buns;

	if (h < c) {
		swap(&h, &c);
		swap(&p, &f);
	}

	buns = b / 2;
	first = min(buns, p);
	buns -= first;
	second = min(buns, f);
	return (first * h) + (second * c);
}

int
main()
{
	assert(solve(15, 2, 3, 5, 10) == 40);
	assert(solve(7, 5, 2, 10, 12) == 34);
	assert(solve(1, 100, 100, 100, 100) == 0);

	return 0;
}
