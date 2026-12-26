/*

You are given two integers n and k; k is an odd number not less than 3. Your task is to turn n into 0.

To do this, you can perform the following operation any number of times: choose a number x from 1 to k and subtract it from n. However, if the current value of n is even (divisible by 2), then x must also be even, and if the current value of n is odd (not divisible by 2), then x must be odd.

In different operations, you can choose the same values of x, but you don't have to. So, there are no limitations on using the same value of x.

Calculate the minimum number of operations required to turn n into 0.

Input
The first line contains one integer t (1≤t≤10000) — the number of test cases.

Each test case consists of one line containing two integers n and k (3≤k≤n≤10^9, k is odd).

Output
For each test case, output one integer — the minimum number of operations required to turn n into 0.

Example
Input
8
39 7
9 3
6 3
999967802 3
5 5
6 5
999999999 3
1000000000 3

Output
7
4
3
499983901
1
2
499999999
500000000

Note
In the first example from the statement, you can first subtract 5 from 39 to get 34. Then subtract 6 five times to get 4. Finally, subtract 4 to get 0.

In the second example, you can subtract 3 once, and then subtract 2 three times.

In the third example, you can subtract 2 three times.

*/

#include <assert.h>

typedef long long vlong;

/*

If n is even: ceil(n / (k - 1)) (or floor((n + k - 2) / (k - 1)))
If n is odd: 1 + ceil((n - k) / (k - 1)) (or 1 + floor((n - 2) / (k - 1)))

Why It Works

Because k is odd, the largest even number you can subtract is k - 1.
Subtracting an even number keeps n even, so an initially even n only uses steps of size at most k - 1.
Subtracting an odd number from an odd n turns n even. Subtracting the largest allowed odd number (k) on the first move leaves n - k even, which is then reduced using even steps up to k - 1.

*/

vlong
solve(vlong n, vlong k)
{
	vlong s;

	if (n < 3 || k < 3)
		return 0;

	s = k - 1;
	if (n % 2 == 0)
		return (n + s - 1) / s;
	return 1 + (n - k + s - 1) / s;
}

int
main()
{
	assert(solve(39, 7) == 7);
	assert(solve(9, 3) == 4);
	assert(solve(6, 3) == 3);
	assert(solve(999967802, 3) == 499983901);
	assert(solve(5, 5) == 1);
	assert(solve(6, 5) == 2);
	assert(solve(999999999, 3) == 499999999);
	assert(solve(1000000000, 3) == 500000000);

	return 0;
}
