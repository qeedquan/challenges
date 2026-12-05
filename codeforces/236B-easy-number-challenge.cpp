/*

Let's denote d(n) as the number of divisors of a positive integer n. You are given three integers a, b and c. Your task is to calculate the following sum:

Find the sum modulo 1073741824 (2^30).

Input
The first line contains three space-separated integers a, b and c (1 <= a, b, c <= 100).

Output
Print a single integer -- the required sum modulo 1073741824 (2^30).

Examples
Input
2 2 2
Output
20
Input
5 6 7
Output
1520

Note
For the first example:

d(1*1*1) = d(1) = 1;
d(1*1*2) = d(2) = 2;
d(1*2*1) = d(2) = 2;
d(1*2*2) = d(4) = 3;
d(2*1*1) = d(2) = 2;
d(2*1*2) = d(4) = 3;
d(2*2*1) = d(4) = 3;
d(2*2*2) = d(8) = 4.

So the result is 1 + 2 + 2 + 3 + 2 + 3 + 3 + 4 = 20.

*/

#include <cassert>
#include <iostream>
#include <vector>

typedef unsigned long long uvlong;

using namespace std;

/*

1)
Precompute d(x) up to max(a, b, c): Since a, b, c <= 100, the maximum product i * j * k is 1,000,000 (10^6).
You only need d(x) for x in [1, 100], which you can compute easily in O(N log N) or even O(N sqrt(N)).

2)
Use the divisor-count identity for products: For any positive integers i, j, k, the number of divisors of their product satisfies:
d(i*j*k) = sum_{x|i} sum_{y|j} sum_{z|k} [gcd(x,y) = gcd(x,z) = gcd(y,z) = 1]

Even simpler in practice: with a, b, c <= 100, a triple loop over i, j, k does at most 10^6 iterations. If you precompute d[x] for 1 <= x <= 10^6 (using a sieve-like multiple counter in O(M log M) where M = 10^6), looking up d[i * j * k] inside the triple loop takes O(1) per step and runs well within the 2-second limit in C++.

*/

uvlong solve(uvlong a, uvlong b, uvlong c)
{
	const uvlong mod = 1 << 30;
	const uvlong size = a * b * c;

	vector<uvlong> d(size + 1, 0);
	for (uvlong i = 1; i <= size; i++)
	{
		for (uvlong j = i; j <= size; j += i)
			d[j]++;
	}

	uvlong r = 0;
	for (uvlong i = 1; i <= a; i++)
	{
		for (uvlong j = 1; j <= b; j++)
		{
			for (uvlong k = 1; k <= c; k++)
				r = (r + d[i * j * k]) % mod;
		}
	}
	return r % mod;
}

int main()
{
	assert(solve(2, 2, 2) == 20);
	assert(solve(5, 6, 7) == 1520);

	return 0;
}
