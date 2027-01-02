/*

Jzzhu has invented a kind of sequences, they meet the following property:

f1 = x
f2 = y
For all i (i >= 2), f[i] = f[i-1] + f[i+1]

You are given x and y, please calculate fn modulo 1000000007 (10^9 + 7).

Input
The first line contains two integers x and y (|x|, |y| ≤ 10^9). The second line contains a single integer n (1 ≤ n ≤ 2·109).

Output
Output a single integer representing fn modulo 1000000007 (10^9 + 7).

Examples

Input
2 3
3

Output
1

Input
0 -1
2

Output
1000000006

Note
In the first sample, f2 = f1 + f3, 3 = 2 + f3, f3 = 1.

In the second sample, f2 =  - 1;  - 1 modulo (10^9 + 7) equals (10^9 + 6).

*/

#include <assert.h>

typedef long long vlong;
typedef unsigned long long uvlong;

vlong
mod(vlong x, vlong m)
{
	x %= m;
	if (x < 0)
		x += m;
	return x;
}

/*

Key Insight: Period of 6

Expanding the recurrence shows the sequence repeats every 6 terms:

n mod 6	fₙ
1	x
2	y
3	y − x
4	−x
5	−y
0	x − y

*/

vlong
solve(vlong x, vlong y, uvlong n)
{
	const vlong seq[6] = {
		x - y, // n % 6 == 0
		x,     // n % 6 == 1
		y,     // n % 6 == 2
		y - x, // n % 6 == 3
		-x,    // n % 6 == 4
		-y     // n % 6 == 5
	};
	return mod(seq[n % 6], 1000000007);
}

int
main()
{
	assert(solve(2, 3, 3) == 1);
	assert(solve(0, -1, 2) == 1000000006);

	return 0;
}
