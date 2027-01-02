/*

While sailing on a boat, Inessa noticed a beautiful water lily flower above the lake's surface. She came closer and it turned out that the lily was exactly H centimeters above the water surface. Inessa grabbed the flower and sailed the distance of L centimeters. Exactly at this point the flower touched the water surface.

https://espresso.codeforces.com/72bfc654b0e27860232cc343c81653b4597abd10.png

Suppose that the lily grows at some point A on the lake bottom, and its stem is always a straight segment with one endpoint at point A. Also suppose that initially the flower was exactly above the point A, i.e. its stem was vertical. Can you determine the depth of the lake at point A?

Input

The only line contains two integers H and L (1≤H<L≤10^6).

Output

Print a single number — the depth of the lake at point A. The absolute or relative error should not exceed 10^−6.

Formally, let your answer be A, and the jury's answer be B. Your answer is accepted if and only if |A−B|max(1,|B|)≤10^−6.

Examples

Input
1 2

Output
1.5000000000000

Input
3 5

Output
2.6666666666667

*/

#include <stdio.h>

/*

Let d be the lake depth at point A. The stem has constant length d + H, and pulling it horizontally by L until the flower touches the water forms a right triangle:
d^2 + L^2 = (d + H)^2
d^2 + L^2 = d^2 + 2dH + H^2
d = (L^2 - H^2) / (2H)

*/

double
solve(double h, double l)
{
	return (l * l - h * h) / (2 * h);
}

int
main()
{
	printf("%f\n", solve(1, 2));
	printf("%f\n", solve(3, 5));

	return 0;
}
