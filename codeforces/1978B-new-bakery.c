/*

Bob decided to open a bakery. On the opening day, he baked n buns that he can sell. The usual price of a bun is a coins, but to attract customers, Bob organized the following promotion:

    Bob chooses some integer k (0≤k≤min(n,b)).
    Bob sells the first k buns at a modified price. In this case, the price of the i-th (1≤i≤k) sold bun is (b−i+1) coins.
    The remaining (n−k) buns are sold at a coins each.

Note that k can be equal to 0. In this case, Bob will sell all the buns at a coins each.

Help Bob determine the maximum profit he can obtain by selling all n buns.

Input

Each test consists of multiple test cases. The first line contains a single integer t (1≤t≤10^4) — the number of test cases. The description of the test cases follows.

The only line of each test case contains three integers n, a, and b (1≤n,a,b≤10^9) — the number of buns, the usual price of a bun, and the price of the first bun to be sold at a modified price.

Output

For each test case, output a single integer — the maximum profit that Bob can obtain.

Example

Input
7
4 4 5
5 5 9
10 10 5
5 5 11
1000000000 1000000000 1000000000
1000000000 1000000000 1
1000 1 1000

Output
17
35
100
45
1000000000000000000
1000000000000000000
500500

Note

In the first test case, it is optimal for Bob to choose k=1. Then he will sell one bun for 5 coins, and three buns at the usual price for 4 coins each. Then the profit will be 5+4+4+4=17 coins.

In the second test case, it is optimal for Bob to choose k=5. Then he will sell all the buns at the modified price and obtain a profit of 9+8+7+6+5=35 coins.

In the third test case, it is optimal for Bob to choose k=0. Then he will sell all the buns at the usual price and obtain a profit of 10⋅10=100 coins.

*/

#include <assert.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))
#define max(a, b) (((a) > (b)) ? (a) : (b))

typedef long long vlong;

/*

You have n buns, regular price a, and promotional prices b, b-1, ..., b-k+1 for the first k buns (0 <= k <= min(n, b)). Each promotional bun's marginal gain over the regular price is (b - i + 1) - a, which decreases as i grows.
Keep taking promotional buns as long as b - i + 1 > a, i.e., i < b - a + 1, which gives:
k = max(0, min(n, b - a))

Profit Formula

Once k is fixed, the total profit is:
profit = k * (2b - k + 1) / 2 + (n - k) * a
(Equivalently, profit = n * a + k * (b - a + (b - a - k + 1)) / 2 if you want to keep the difference small before summing.)

*/

vlong
solve(vlong n, vlong a, vlong b)
{
	vlong k, promo, regular;

	k = max(0, min(n, b - a));
	promo = (k * b) - k * (k - 1) / 2;
	regular = (n - k) * a;
	return promo + regular;
}

int
main()
{
	assert(solve(4, 4, 5) == 17);
	assert(solve(5, 5, 9) == 35);
	assert(solve(10, 10, 5) == 100);
	assert(solve(5, 5, 11) == 45);
	assert(solve(1000000000, 1000000000, 1000000000) == 1000000000000000000);
	assert(solve(1000000000, 1000000000, 1) == 1000000000000000000);
	assert(solve(1000, 1, 1000) == 500500);

	return 0;
}
