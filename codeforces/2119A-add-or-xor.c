/*

You are given two non-negative integers a,b.
You can apply two types of operations on a any number of times and in any order: a←a+1.
The cost of this operation is x; a←a⊕1, where ⊕ denotes the bitwise XOR operation.
The cost of this operation is y.
Now you are asked to make a=b. If it's possible, output the minimum cost; otherwise, report it.

Input
Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤10^4). The description of the test cases follows.

The only line of each test case contains four integers a,b,x,y (1≤a,b≤100,1≤x,y≤10^7) — the two integers given to you and the respective costs of two types of operations.

Output
For each test case, output an integer — the minimum cost to make a=b, or −1 if it is impossible.

Example

Input
7
1 4 1 2
1 5 2 1
3 2 2 1
1 3 2 1
2 1 1 2
3 1 1 2
1 100 10000000 10000000

Output
3
6
1
3
-1
-1
990000000

Note
In the first test case, the optimal strategy is to apply a←a+1 three times. The total cost is 1+1+1=3.

In the second test case, the optimal strategy is to apply a←a+1, a←a⊕1, a←a+1, a←a⊕1 in order. The total cost is 2+1+2+1=6.

In the fifth test case, it can be proved that there isn't a way to make a=b.

*/

#include <assert.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))

typedef long long vlong;

/*

If a = b:
Cost is 0.

If a > b:
The only way to decrease a is a XOR 1 when a is odd (since a XOR 1 = a - 1 for odd a).
If a is odd and a - 1 = b, the answer is y; otherwise, it is -1.

If a < b:
    For each step from k to k + 1 (for a <= k < b):
        If k is even, k XOR 1 = k + 1, so you can pay min(x, y).
        If k is odd, k XOR 1 = k - 1 (moves away from b), so you must pay x (k + 1).

*/

vlong
solve(vlong a, vlong b, vlong x, vlong y)
{
	vlong r, k;

	if (a == b)
		return 0;

	if (a > b) {
		if ((a % 2 == 1) && (a - 1 == b))
			return y;
		return -1;
	}

	r = 0;
	for (k = a; k < b; k++) {
		if (k % 2 == 0)
			r += min(x, y);
		else
			r += x;
	}
	return r;
}

int
main()
{
	assert(solve(1, 4, 1, 2) == 3);
	assert(solve(1, 5, 2, 1) == 6);
	assert(solve(3, 2, 2, 1) == 1);
	assert(solve(1, 3, 2, 1) == 3);
	assert(solve(2, 1, 1, 2) == -1);
	assert(solve(3, 1, 1, 2) == -1);
	assert(solve(1, 100, 10000000, 10000000) == 990000000);

	return 0;
}
