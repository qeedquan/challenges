/*

Vasya has a non-negative integer n. He wants to round it to nearest integer, which ends up with 0. If n already ends up with 0, Vasya considers it already rounded.

For example, if n = 4722 answer is 4720. If n = 5 Vasya can round it to 0 or to 10. Both ways are correct.

For given n find out to which integer will Vasya round it.

Input

The first line contains single integer n (0 ≤ n ≤ 10^9) — number that Vasya has.

Output

Print result of rounding n. Pay attention that in some cases answer isn't unique. In that case print any correct answer.

Examples

Input
5

Output
0

Input
113

Output
110

Input
1000000000

Output
1000000000

Input
5432359

Output
5432360

Note

In the first example n = 5. Nearest integers, that ends up with zero are 0 and 10. Any of these answers is correct, so you can print 0 or 10.

*/

#include <assert.h>

typedef long long vlong;

/*

Let r = n mod 10 be the last digit:
    If r ≤ 5, round down: n - r.
    If r > 5, round up: n + (10 - r).

*/

vlong
solve(vlong n)
{
	vlong r;

	r = n % 10;
	if (r <= 5)
		return n - r;
	return n + (10 - r);
}

int
main()
{
	assert(solve(5) == 0);
	assert(solve(113) == 110);
	assert(solve(1000000000) == 1000000000);
	assert(solve(5432359) == 5432360);

	return 0;
}
