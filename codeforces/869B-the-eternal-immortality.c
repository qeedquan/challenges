/*

Even if the world is full of counterfeits, I still regard it as wonderful.

Pile up herbs and incense, and arise again from the flames and ashes of its predecessor — as is known to many, the phoenix does it like this.

The phoenix has a rather long lifespan, and reincarnates itself once every a! years. Here a! denotes the factorial of integer a, that is, a! = 1 × 2 × ... × a. Specifically, 0! = 1.

Koyomi doesn't care much about this, but before he gets into another mess with oddities, he is interested in the number of times the phoenix will reincarnate in a timespan of b! years, that is, . Note that when b ≥ a this value is always integer.

As the answer can be quite large, it would be enough for Koyomi just to know the last digit of the answer in decimal representation. And you're here to provide Koyomi with this knowledge.

Input

The first and only line of input contains two space-separated integers a and b (0 ≤ a ≤ b ≤ 10^18).

Output

Output one line containing a single decimal digit — the last digit of the value that interests Koyomi.

Examples

Input
2 4

Output
2

Input
0 10

Output
0

Input
107 109

Output
2

Note

In the first example, 4!/2! = 12 the last digit of is 2;

In the second example, 10!/0! = 3628800 the last digit of is 0;

In the third example, 109!/107! = 11772 the last digit of is 2.

*/

#include <assert.h>

typedef long long vlong;

/*

For b >= a, the quotient simplifies to:
(b!)/(a!) = (a+1)(a+2)...b

If b - a ≥ 5 (or if the range includes a multiple of 10), the product contains both a factor of 2 and a factor of 5, so its last digit is 0.
Otherwise (b - a < 5), multiply (i % 10) for i from a + 1 to b, taking % 10 at each step.

*/

vlong
solve(vlong a, vlong b)
{
	vlong i, r;

	if (b - a >= 5)
		return 0;

	r = 1;
	for (i = a + 1; i <= b; i++)
		r = (r * (i % 10)) % 10;
	return r;
}

int
main()
{
	assert(solve(2, 4) == 2);
	assert(solve(0, 10) == 0);
	assert(solve(107, 109) == 2);

	return 0;
}
