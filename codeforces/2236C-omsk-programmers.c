/*

An annual programmers fair is taking place on the main square of Omsk. You, as the main programmer of Omsk, decided to take part in this wonderful event and went there. At the entrance, a guard decided to check your skills and gave you a problem:

You are given three integers a, b, x. You want to make a and b equal. In order to do so, you can apply the following operations:

    Choose one of the integers a or b and add 1 to it.
    Choose one of the integers a or b and divide it by x with rounding down.

You need to find the minimum number of operations after which a becomes equal to b. Can you prove your skills, or will you have to go back home?

Input

The first line contains a single integer t (1≤t≤10^4) — the number of test cases.

Then t test cases follow.

Each test case consists of a single line containing three integers a, b, x (1≤a,b≤10^9, 2≤x≤10^9).

Output

For each test case, output a single integer — the minimum number of operations required to make a and b equal.

Example

Input
7
1 2 3
2 3 2
7 3 10
17 3 3
10 10 2
4 7 2
1 6 2

Output
1
1
2
3
0
2
2

*/

#include <assert.h>
#include <stdlib.h>

typedef long long vlong;

#define min(a, b) (((a) < (b)) ? (a) : (b))

void
swap(vlong *x, vlong *y)
{
	vlong t;

	t = *y;
	*y = *x;
	*x = t;
}

/*

Why the Greedy Works

- Dividing before adding shrinks the gap faster: floor((v + 1) / x) <= floor(v / x) + 1, so paying +1 after divisions never costs more than paying it before and letting divisions dampen it.
- Because floor division is monotonic, if you only divide the larger of (a, b) by x step by step, you visit every reachable prefix of division counts needed to bring the two numbers into sync (including both reaching 0 in ops steps).

Algorithm

1. Initialize ans = abs(a - b) and ops = 0.
2. While a != b:
   - If b > a, swap a and b.
   - Update ans = min(ans, (a - b) + ops) (finish by adding to the smaller value to match the larger).
   - Set a = a / x (integer division) and increment ops.
3. After the loop (a == b), update ans = min(ans, ops) and output ans.

*/

vlong
solve(vlong a, vlong b, vlong x)
{
	vlong ans, ops;

	if (a < 1 || b < 1 || x < 2)
		return 0;

	ans = llabs(a - b);
	ops = 0;
	while (a != b) {
		if (b > a)
			swap(&a, &b);

		ans = min(ans, (a - b) + ops);
		a /= x;
		ops += 1;
	}
	ans = min(ans, ops);
	return ans;
}

int
main()
{
	assert(solve(1, 2, 3) == 1);
	assert(solve(2, 3, 2) == 1);
	assert(solve(7, 3, 10) == 2);
	assert(solve(17, 3, 3) == 3);
	assert(solve(10, 10, 2) == 0);
	assert(solve(4, 7, 2) == 2);
	assert(solve(1, 6, 2) == 2);

	return 0;
}
