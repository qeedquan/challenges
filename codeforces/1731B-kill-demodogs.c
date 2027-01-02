/*

Demodogs from the Upside-down have attacked Hawkins again. El wants to reach Mike and also kill as many Demodogs in the way as possible.

Hawkins can be represented as an n×n grid. The number of Demodogs in a cell at the i-th row and the j-th column is i⋅j. El is at position (1,1) of the grid, and she has to reach (n,n) where she can find Mike.

The only directions she can move are the right (from (i,j) to (i,j+1)) and the down (from (i,j) to (i+1,j)). She can't go out of the grid, as there are doors to the Upside-down at the boundaries.

Calculate the maximum possible number of Demodogs ans she can kill on the way, considering that she kills all Demodogs in cells she visits (including starting and finishing cells).

Print 2022⋅ans modulo 109+7. Modulo 109+7 because the result can be too large and multiplied by 2022 because we are never gonna see it again!

(Note, you firstly multiply by 2022 and only after that take the remainder.)

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤10^4). Description of the test cases follows.

The first line of each test case contains one integer n (2≤n≤10^9) — the size of the grid.

Output

For each test case, print a single integer — the maximum number of Demodogs that can be killed multiplied by 2022, modulo 10^9+7.

Example

Input
4
2
3
50
1000000000

Output
14154
44484
171010650
999589541

Note

In the first test case, for any path chosen by her the number of Demodogs to be killed would be 7, so the answer would be 2022⋅7=14154.

*/

#include <assert.h>

typedef long long vlong;

/*

To maximize i × j, stay near the main diagonal by alternating right and down steps so you hit every diagonal cell (i, i), plus the adjacent bridge cells (i, i + 1) and (i + 1, i), both equal to i × (i + 1).

Formula:

ans = ∑ᵢ₌₁ⁿ i² + ∑ᵢ₌₁ⁿ⁻¹ i(i + 1) = n(n + 1)(4n − 1) ÷ 6

Because 2022 is divisible by 6 (2022 ÷ 6 = 337), you don’t need a modular inverse:

2022 × ans ≡ 337 × n(n + 1)(4n − 1) (mod 10⁹ + 7)

*/

vlong
solve(vlong n)
{
	static const vlong mod = 1000000007;

	vlong r;

	r = n % mod;
	r = (r * ((n + 1) % mod)) % mod;
	r = (r * ((4 * n - 1) % mod)) % mod;
	r = (r * 337) % mod;
	return r;
}

int
main()
{
	assert(solve(2) == 14154);
	assert(solve(3) == 44484);
	assert(solve(50) == 171010650);
	assert(solve(1000000000) == 999589541);

	return 0;
}
