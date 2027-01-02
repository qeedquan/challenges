/*

The price of one yogurt at the "Vosmiorochka" store is a burles, but there is a promotion where you can buy two yogurts for b burles.

Maxim needs to buy exactly n yogurts. When buying two yogurts, he can choose to buy them at the regular price or at the promotion price.

What is the minimum amount of burles Maxim should spend to buy n yogurts?

Input

The first line contains a single integer t (1≤t≤10^4) — the number of test cases.

The first and only line of each test case contains three integers n, a, and b (1≤n≤100, 1≤a,b≤30) — the number of yogurts Maxim wants to buy, the price for one yogurt, and the price for two yogurts on promotion.

Output

For each test case, print in a separate line the minimum cost of buying n yogurts at "Vosmiorochka".

Example

Input
4
2 5 9
3 5 9
3 5 11
4 5 11

Output
9
14
15
20

Note

In the third test case of the example, it is more advantageous to buy three yogurts for 15 burles than two for 11 and one for 5.

In the fourth test case of the example, you need to buy four yogurts, each for 5 burles.

*/

#include <assert.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))

typedef long long vlong;

/*

You need n yogurts: one costs a burles, and two on promotion cost b burles.

    If b >= 2 * a, the promo isn't actually a deal, so just buy all n at a each (n * a).
    If b < 2 * a, pair up as many yogurts as possible using the promo ((n / 2) * b), then pay a for the leftover one if n is odd ((n % 2) * a).


*/

vlong
solve(vlong n, vlong a, vlong b)
{
	vlong promo;

	promo = (n / 2) * b + (n % 2) * a;
	return min(n * a, promo);
}

int
main()
{
	assert(solve(2, 5, 9) == 9);
	assert(solve(3, 5, 9) == 14);
	assert(solve(3, 5, 11) == 15);
	assert(solve(4, 5, 11) == 20);

	return 0;
}
