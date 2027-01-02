/*

You are given two positive (greater than zero) integers x and y. There is a variable k initially set to 0.

You can perform the following two types of operations:

    add 1 to k (i. e. assign k:=k+1);
    add x⋅10p to k for some non-negative p (i. e. assign k:=k+x⋅10p for some p≥0).

Find the minimum number of operations described above to set the value of k to y.

Input

The first line contains one integer t (1≤t≤2⋅10^4) — the number of test cases.

Each test case consists of one line containing two integer x and y (1≤x,y≤10^9).

Output

For each test case, print one integer — the minimum number of operations to set the value of k to y.

Example

Input
3
2 7
3 42
25 1337

Output
4
5
20

Note

In the first test case you can use the following sequence of operations:

    add 1;
    add 2⋅100=2;
    add 2⋅100=2;
    add 2⋅100=2.

1+2+2+2=7.

In the second test case you can use the following sequence of operations:

    add 3⋅101=30;
    add 3⋅100=3;
    add 3⋅100=3;
    add 3⋅100=3;
    add 3⋅100=3.

30+3+3+3+3=42.

*/

#include <assert.h>

typedef long long vlong;

/*

Greedily subtract the largest possible x * 10^p <= y repeatedly, then add the remaining y using +1 operations.

Why Greedy Works

* Each operation of type 2 adds x * 10^p (p >= 0). Going from the largest valid power of 10 down to p = 0 maximizes how much of y you cover per move.
* Once y < x, no x * 10^p fits, so the remaining y takes exactly y operations of type 1 (+1).

Algorithm

1. Start with ans = 0.
2. Find the largest step = x * 10^p such that step <= y (stopping before overflow, e.g., while step <= y / 10 if you want to stay safe in 64-bit integers).
3. While step >= x:
    * ans += y / step
    * y %= step
    * step /= 10
4. Add ans += y and output ans.

*/

vlong
solve(vlong x, vlong y)
{
	vlong r, s;

	s = x;
	while (s <= y / 10)
		s *= 10;

	if (s == 0)
		return 0;

	r = 0;
	while (s >= x) {
		r += y / s;
		y %= s;
		s /= 10;
	}
	return r + y;
}

int
main()
{
	assert(solve(2, 7) == 4);
	assert(solve(3, 42) == 5);
	assert(solve(25, 1337) == 20);

	return 0;
}
