/*

You are given N points on a plane. Write a program which will find the sum of squares of distances between all pairs of points.

Input

The first line of input contains one integer number N (1 ≤ N ≤ 100 000) — the number of points. Each of the following N lines contain two integer numbers X and Y ( - 10 000 ≤ X, Y ≤ 10 000) — the coordinates of points. Two or more points may coincide.

Output

The only line of output should contain the required sum of squares of distances between all pairs of points.

Examples

Input
4
1 1
-1 -1
1 -1
-1 1

Output
32

*/

#include <assert.h>
#include <stdio.h>

#define nelem(x) (sizeof(x) / sizeof(x[0]))

typedef long long vlong;

typedef struct {
	vlong x, y;
} Point;

/*

Split the squared distance into x and y components (they’re independent):
∑ᵢ<ⱼ ((xᵢ − xⱼ)² + (yᵢ − yⱼ)²)
= ∑ᵢ<ⱼ (xᵢ − xⱼ)² + ∑ᵢ<ⱼ (yᵢ − yⱼ)²

For any 1D array a₁, …, aₙ:
∑ᵢ<ⱼ (aᵢ − aⱼ)²
= ½ ∑ᵢ₌₁ⁿ ∑ⱼ₌₁ⁿ (aᵢ² − 2aᵢaⱼ + aⱼ²)
= n ∑ᵢ₌₁ⁿ aᵢ² − (∑ᵢ₌₁ⁿ aᵢ)²

So you just track ∑xᵢ, ∑xᵢ², ∑yᵢ, and ∑yᵢ² in one pass, then compute:

ans = n(∑xᵢ² + ∑yᵢ²) − (∑xᵢ)² − (∑yᵢ)²

*/

vlong
solve(Point *p, size_t n)
{
	vlong sx, sy;
	vlong sx2, sy2;
	size_t i;

	sx = sy = 0;
	sx2 = sy2 = 0;
	for (i = 0; i < n; i++) {
		sx += p[i].x;
		sy += p[i].y;
		sx2 += p[i].x * p[i].x;
		sy2 += p[i].y * p[i].y;
	}
	return n * (sx2 + sy2) - (sx * sx) - (sy * sy);
}

int
main()
{
	Point p1[] = { { 1, 1 }, { -1, -1 }, { 1, -1 }, { -1, 1 } };

	assert(solve(p1, nelem(p1)) == 32);

	return 0;
}
