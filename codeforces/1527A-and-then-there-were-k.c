/*

Given an integer n, find the maximum value of integer k such that the following condition holds:

n & (n−1) & (n−2) & (n−3) & ... (k) = 0 where & denotes the bitwise AND operation.

Input
The first line contains a single integer t (1≤t≤3⋅10^4). Then t test cases follow.

The first line of each test case contains a single integer n (1≤n≤10^9).

Output
For each test case, output a single integer — the required integer k.

Example

Input
3
2
5
17

Output
1
3
15

Note
In the first testcase, the maximum value for which the continuous & operation gives 0 value, is 1.

In the second testcase, the maximum value for which the continuous & operation gives 0 value, is 3. No value greater then 3, say for example 4, will give the & sum 0.

5&4≠0,
5&4&3=0.
Hence, 3 is the answer.

*/

#include <assert.h>

typedef long long vlong;

/*

Bitwise AND (&) only keeps bits that are 1 in every number in the sequence.
For the total AND to hit 0, every single bit position must turn 0 in at least one number along the way.
Let p be the position of the highest set bit (most significant bit) of n, so 2^p <= n < 2^(p+1).
Every number from 2^p up to n still has that p-th bit set to 1.
The very first number below 2^p is 2^p - 1, whose binary representation is all 1s below bit p and 0 at bit p.
ANDing 2^p with 2^p - 1 clears bit p, and all lower bits are already covered across the range, making the cumulative AND equal to 0.

*/

vlong
solve(vlong n)
{
	vlong p;

	p = 1;
	while (p * 2 <= n)
		p *= 2;
	return p - 1;
}

int
main()
{
	assert(solve(2) == 1);
	assert(solve(5) == 3);
	assert(solve(17) == 15);

	return 0;
}
