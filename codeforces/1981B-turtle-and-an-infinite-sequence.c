/*

There is a sequence a0,a1,a2,… of infinite length. Initially ai=i for every non-negative integer i.

After every second, each element of the sequence will simultaneously change. ai will change to ai−1∣ai∣ai+1 for every positive integer i. a0 will change to a0∣a1. Here, | denotes bitwise OR.

Turtle is asked to find the value of an after m seconds. In particular, if m=0, then he needs to find the initial value of an. He is tired of calculating so many values, so please help him!

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤10^4). The description of the test cases follows.

The first line of each test case contains two integers n,m (0≤n,m≤10^9).

Output

For each test case, output a single integer — the value of an after m seconds.

Example

Input
9
0 0
0 1
0 2
1 0
5 2
10 1
20 3
1145 14
19198 10

Output
0
1
3
1
7
11
23
1279
19455

Note

After 1 second, [a0,a1,a2,a3,a4,a5] will become [1,3,3,7,7,7].

After 2 seconds, [a0,a1,a2,a3,a4,a5] will become [3,3,7,7,7,7].

*/

#include <assert.h>
#include <stdbit.h>
#include <stdint.h>

#define max(a, b) (((a) > (b)) ? (a) : (b))

/*

The answer is the bitwise OR of all integers in [max(0, n - m), n + m]. You can read the statement and submit on the Codeforces Problem 1981B page.

Why It Works

- Each step spreads 1 bits outward by at most 1 index per second in a chain of bitwise ORs.
- After m seconds, any index x within distance m of n (clamped at 0 since indices are non-negative) can contribute its initial value x into a_n.
- So a_n^(m) = OR of x from max(0, n - m) through n + m.

Because n, m <= 10^9 (and n + m can reach 2 * 10^9), looping over [l, r] is too slow:
1. Set l = max(0, n - m) and r = n + m.
2. Initialize ans = l | r.
3. If l and r differ in any bit position, every bit below the highest bit where l and r differ is guaranteed to be hit by at least one number in [l, r].
   Flipping those lower bits to 1 gives the exact bitwise OR of the whole range.

*/

uint64_t
solve(uint64_t n, uint64_t m)
{
	uint64_t l, r;
	uint64_t ans;
	uint64_t diff;
	uint64_t msb;

	l = (n > m) ? (n - m) : 0;
	r = n + m;
	ans = l | r;
	diff = l ^ r;
	if (diff > 0) {
		msb = 63 - stdc_leading_zeros(diff);
		ans |= (UINT64_C(1) << (msb + 1)) - 1;
	}
	return ans;
}

int
main()
{
	assert(solve(0, 0) == 0);
	assert(solve(0, 1) == 1);
	assert(solve(0, 2) == 3);
	assert(solve(1, 0) == 1);
	assert(solve(5, 2) == 7);
	assert(solve(10, 1) == 11);
	assert(solve(20, 3) == 23);
	assert(solve(1145, 14) == 1279);
	assert(solve(19198, 10) == 19455);

	return 0;
}
