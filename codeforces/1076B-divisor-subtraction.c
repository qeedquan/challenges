/*

You are given an integer number n. The following algorithm is applied to it:

    if n=0, then end algorithm;
    find the smallest prime divisor d of n;
    subtract d from n and go to step 1.

Determine the number of subtrations the algorithm will make.

Input

The only line contains a single integer n (2≤n≤10^10).

Output

Print a single integer — the number of subtractions the algorithm will make.

Examples

Input
5

Output
1

Input
4

Output
2

Note

In the first example 5 is the smallest prime divisor, thus it gets subtracted right away to make a 0.

In the second example 2 is the smallest prime divisor at both steps.

*/

#include <assert.h>

typedef long long vlong;

/*

The answer is 1 if n is prime, or 1 + (n-d)/2 (equivalently n/2 if n is already even).

Why the formula works

    If n is prime: Its smallest prime divisor is n, so one subtraction drops it to 0 (count = 1).
    If n is odd and composite: Subtracting its smallest odd prime divisor d leaves an even number (n - d). Every step after that subtracts 2, taking (n - d)/2 more moves.
    If n is even: d = 2 on every step, so it takes n/2 moves.

*/

vlong
solve(vlong n)
{
	vlong d, i;

	if (n < 0)
		return 0;

	d = n;
	for (i = 2; i * i <= n; i++) {
		if (n % i == 0) {
			d = i;
			break;
		}
	}

	if (d == n)
		return 1;
	return 1 + ((n - d) / 2);
}

int
main()
{
	assert(solve(5) == 1);
	assert(solve(4) == 2);

	return 0;
}
