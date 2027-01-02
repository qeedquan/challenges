/*

Rudolph drew a beautiful Christmas tree and decided to print the picture. However, the ink in the cartridge often runs out at the most inconvenient moment. Therefore, Rudolph wants to calculate in advance how much green ink he will need.

The tree is a vertical trunk with identical triangular branches at different heights. The thickness of the trunk is negligible.

Each branch is an isosceles triangle with base d and height h, whose base is perpendicular to the trunk.
The triangles are arranged upward at an angle, and the trunk passes exactly in the middle. The base of the i-th triangle is located at a height of yi.

The figure below shows an example of a tree with d=4,h=2 and three branches with bases at heights [1,4,5].

https://espresso.codeforces.com/fae4a21965677442ad9a0104337cb0b03b7bc84a.png

Help Rudolph calculate the total area of the tree branches.

Input
The first line contains a single integer t (1≤t≤10^4) — the number of test cases.

Then follow the descriptions of the test cases.

The first line of each test case contains three integers n,d,h (1≤n,d,h≤2⋅10^5) — the number of branches, the length of the base, and the height of the branches, respectively.

The second line of each test case contains n integers yi (1≤yi≤10^9,y1<y2<...<yn) — the heights of the bases of the branches.

The sum of n over all test cases does not exceed 2⋅10^5.

Output
For each test case, output a single real number on a separate line — the total area of the tree branches.
The answer will be considered correct if its absolute or relative error does not exceed 10^−6.

Example

Input
5
3 4 2
1 4 5
1 5 1
3
4 6 6
1 2 3 4
2 1 200000
1 200000
2 4 3
9 11

Output
11
2.5
34.5
199999.9999975
11.333333

*/

#include <stdio.h>

double
solve(size_t n, double d, double h, double *y)
{
	double h_ov, d_ov;
	double r;
	size_t i;

	r = n * (0.5 * d * h);
	for (i = 0; i + 1 < n; i++) {
		if (y[i + 1] < y[i] + h) {
			h_ov = (y[i] + h) - y[i + 1];
			d_ov = d * (h_ov / h);
			r -= 0.5 * d_ov * h_ov;
		}
	}
	return r;
}

int
main()
{
	double y1[] = { 1, 4, 5 };
	double y2[] = { 3 };
	double y3[] = { 1, 2, 3, 4 };
	double y4[] = { 1, 200000 };
	double y5[] = { 9, 11 };

	printf("%f\n", solve(3, 4, 2, y1));
	printf("%f\n", solve(1, 5, 1, y2));
	printf("%f\n", solve(4, 6, 6, y3));
	printf("%f\n", solve(2, 1, 200000, y4));
	printf("%f\n", solve(2, 4, 3, y5));

	return 0;
}
