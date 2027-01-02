/*

Ntarsis has received two integers n and k for his birthday. He wonders how many fibonacci-like sequences of length k can be formed with n as the k-th element of the sequence.

A sequence of non-decreasing non-negative integers is considered fibonacci-like if fi=fi−1+fi−2 for all i>2, where fi denotes the i-th element in the sequence. Note that f1 and f2 can be arbitrary.

For example, sequences such as [4,5,9,14] and [0,1,1] are considered fibonacci-like sequences, while [0,0,0,1,1], [1,2,1,3], and [−1,−1,−2] are not: the first two do not always satisfy fi=fi−1+fi−2, the latter does not satisfy that the elements are non-negative.

Impress Ntarsis by helping him with this task.

Input
The first line contains an integer t (1≤t≤2⋅10^5), the number of test cases. The description of each test case is as follows.

Each test case contains two integers, n and k (1≤n≤2⋅10^5, 3≤k≤10^9).

It is guaranteed the sum of n over all test cases does not exceed 2⋅10^5.

Output
For each test case output an integer, the number of fibonacci-like sequences of length k such that the k-th element in the sequence is n. That is, output the number of sequences f of length k so f is a fibonacci-like sequence and fk=n. It can be shown this number is finite.

Example

Input
8
22 4
3 9
55 11
42069 6
69420 4
69 1434
1 3
1 4

Output
4
0
1
1052
11571
0
1
0

Note
There are 4 valid fibonacci-like sequences for n=22, k=4:

[6,8,14,22],
[4,9,13,22],
[2,10,12,22],
[0,11,11,22].
For n=3, k=9, it can be shown that there are no fibonacci-like sequences satisfying the given conditions.

For n=55, k=11, [0,1,1,2,3,5,8,13,21,34,55] is the only fibonacci-like sequence.

*/

#include <assert.h>

typedef long long vlong;

/*

Key Idea

A valid sequence is uniquely determined once you pick fₖ₋₁ (with 0 ≤ fₖ₋₁ ≤ n), because you can walk backward using:

fᵢ₋₂ = fᵢ − fᵢ₋₁

A sequence is valid if and only if, as you step down from i = k to 3:

fᵢ₋₂ ≥ 0
fᵢ₋₂ ≤ fᵢ₋₁ (so the sequence stays non-decreasing)

*/

vlong
solve(vlong n, vlong k)
{
	vlong b, c, i, p, r, x;

	r = 0;
loop:
	for (x = 0; x <= n; x++) {
		c = n;
		p = x;
		for (i = k; i >= 3; i--) {
			b = c - p;
			if (b < 0 || b > p)
				continue loop;
			c = p;
			p = b;
		}
		r += 1;
	}
	return r;
}

int
main()
{
	assert(solve(22, 4) == 4);
	assert(solve(3, 9) == 0);
	assert(solve(55, 11) == 1);
	assert(solve(42069, 6) == 1052);
	assert(solve(69420, 4) == 11571);
	assert(solve(69, 1434) == 0);
	assert(solve(1, 3) == 1);
	assert(solve(1, 4) == 0);

	return 0;
}
