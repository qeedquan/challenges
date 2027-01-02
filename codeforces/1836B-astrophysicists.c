/*

In many, many years, far, far away, there will be a launch of the first flight to Mars. To celebrate the success, n astrophysicists working on the project will be given bonuses of a total value of k gold coins.

You have to distribute the money among the astrophysicists, and to make it easier, you have to assign bonuses in silver coins. Each gold coin is worth g silver coins, so you have to distribute all k⋅g silver coins among n people.

Unfortunately, the company has some financial troubles right now. Therefore, instead of paying the number of silver coins written on the bonus, they decided to round this amount to the nearest integer number of gold coins.

The rounding procedure is as follows. If an astrophysicist has bonus equal to x silver coins, and we denote r=xmodg, then:

    If r≥⌈g2⌉, the astrophysicist receives x+(g−r) silver coins;
    Otherwise, an astrophysicists receives x−r silver coins.

Note that due to rounding, the total sum of actually paid money is not, in general, equal to k⋅g silver coins. The operation amodb denotes the remainder of the division of a by b. Sum of values before rounding has to be equal to k⋅g silver coins, but some workers can be assigned 0 silver coins.

You aim to distribute the bonuses so that the company saves as many silver coins due to rounding as possible. Please note that there is always a distribution in which the company spends no more than k⋅g silver coins.

Input

In the first line of input, there is one integer t (1≤t≤10^4) denoting the number of test cases.

Each of the following t lines describes one test case and contains three integers n, k, g (1≤n≤10^9, 0≤k≤10^9, 2≤g≤10^9) — respectively the number of astrophysicists in the company, total number of gold coins to assign and the number of silver coins that one gold coin corresponds to.

Output

In a separate line for each test case, output a single integer — the maximum number of silver coins that could be saved due to rounding.

Example

Input
5
3 3 100
2 1 14
91 2 13
36 16 6
73 8 22

Output
100
0
26
72
176

Note

In the first test case, one of the optimal assignments could be the following:

    First person: x=30 silver coins: company pays 0, saves 30 silver coins,
    Second person: x=140 silver coins: company pays 100, saves 40 silver coins,
    Third person: x=130 silver coins: company pays 100, saves 30 silver coins.

In the second test case, we could have the following assignment:

    First person: x=8 silver coins: company pays 14, spends extra 6 silver coins,
    Second person: x=6 silver coins: company pays 0, saves 6 silver coins.

If the bonuses are assigned to 7 silver coins for both astrophysicists, then the company would have to pay an additional gold coin to cover the bonuses.

*/

#include <assert.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))

typedef long long vlong;

/*

To maximize savings without triggering a round-up penalty, give as many people as possible the largest remainder that still rounds down to 0:
max_rem = ceil(g / 2) - 1 = floor((g - 1) / 2)

1. Assign optimal remainders to n - 1 people: Give each of the first n - 1 people max_rem coins (up to the total available k * g). Every coin given this way rounds down to 0, saving 100% of it.

2. Handle the remaining coins on the n-th person:
   - If (n - 1) * max_rem >= k * g, you can distribute all k * g coins such that every single person receives <= max_rem coins. The company pays 0 and saves k * g coins.
   - Otherwise, give all leftover coins rem = k * g - (n - 1) * max_rem to the last person. Check r = rem mod g:
     - If r >= ceil(g / 2), the last person's bonus rounds up, costing the company (g - r) extra coins on top of (rem - r). Total savings = (n - 1) * max_rem - (g - r).
     - If r < ceil(g / 2), the last person's bonus rounds down, saving r more coins. Total savings = (n - 1) * max_rem + r.

*/

vlong
solve(vlong n, vlong k, vlong g)
{
	vlong total_silver;
	vlong max_rem;
	vlong stolen;
	vlong rest;
	vlong r;

	if (n < 1 || k < 0 || g < 2)
		return 0;

	total_silver = k * g;
	max_rem = (g - 1) / 2;

	stolen = min((n - 1) * max_rem, total_silver);
	rest = total_silver - stolen;
	r = rest % g;

	if (r >= (g + 1) / 2)
		stolen -= (g - r);
	else
		stolen += r;
	return stolen;
}

int
main()
{
	assert(solve(3, 3, 100) == 100);
	assert(solve(2, 1, 14) == 0);
	assert(solve(91, 2, 13) == 26);
	assert(solve(36, 16, 6) == 72);
	assert(solve(73, 8, 22) == 176);

	return 0;
}
