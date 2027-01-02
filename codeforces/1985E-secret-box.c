/*

Ntarsis has a box B with side lengths x, y, and z. It lies in the 3D coordinate plane, extending from (0,0,0) to (x,y,z).

Ntarsis has a secret box S. He wants to choose its dimensions such that all side lengths are positive integers, and the volume of S is k. He can place S somewhere within B such that:

S is parallel to all axes. every corner of S lies on an integer coordinate.S is magical, so when placed at an integer location inside B, it will not fall to the ground.

Among all possible ways to choose the dimensions of S, determine the maximum number of distinct locations he can choose to place his secret box S inside B. Ntarsis does not rotate S once its side lengths are selected.

Input
The first line consists of an integer t, the number of test cases (1≤t≤2000). The description of the test cases follows.

The first and only line of each test case contains four integers x,y,z and k (1≤x,y,z≤2000, 1≤k≤x⋅y⋅z).

It is guaranteed the sum of all x, sum of all y, and sum of all z do not exceed 2000 over all test cases.

Note that k may not fit in a standard 32-bit integer data type.

Output
For each test case, output the answer as an integer on a new line. If there is no way to select the dimensions of S so it fits in B, output 0.

Example
Input
7
3 3 3 8
3 3 3 18
5 1 1 1
2 2 2 7
3 4 2 12
4 3 1 6
1800 1800 1800 4913000000

Output
8
2
5
0
4
4
1030301

Note
For the first test case, it is optimal to choose S with side lengths 2, 2, and 2, which has a volume of 2⋅2⋅2=8. It can be shown there are 8 ways to put S inside B.

The coordinate with the least x, y, and z values for each possible arrangement of S are:

(0,0,0)
(1,0,0)
(0,1,0)
(0,0,1)
(1,0,1)
(1,1,0)
(0,1,1)
(1,1,1)

The arrangement of S with a coordinate of (0,0,0) is depicted below:

https://espresso.codeforces.com/08665616987261ba852133fce4a6da9fcb5a2919.png

For the second test case, S with side lengths 2, 3, and 3 are optimal.

*/

#include <assert.h>

#define max(a, b) (((a) > (b)) ? (a) : (b))

typedef long long vlong;

/*

If you pick positive integer side lengths (a, b, c) for S such that:

• a ⋅ b ⋅ c = k
• a ≤ x, b ≤ y, c ≤ z

then the number of valid integer-aligned positions inside [0, x] × [0, y] × [0, z] is:

(x − a + 1)(y − b + 1)(z − c + 1)

If no valid (a, b, c) exists, the answer is 0.

Approach & Complexity

Loop over all valid a ∈ [1, x] and b ∈ [1, y]:

Check that k is divisible by a ⋅ b
Let c = k ÷ (a ⋅ b).
If 1 ≤ c ≤ z, compute (x − a + 1)(y − b + 1)(z − c + 1) and update the maximum.

*/

vlong
solve(vlong x, vlong y, vlong z, vlong k)
{
	vlong a, b, c;
	vlong ways;
	vlong rem;
	vlong ans;

	ans = 0;
	for (a = 1; a <= x; a++) {
		if (k % a != 0)
			continue;
		rem = k / a;
		for (b = 1; b <= y; b++) {
			if (rem % b != 0)
				continue;
			c = rem / b;
			if (c <= z) {
				ways = (x - a + 1) * (y - b + 1) * (z - c + 1);
				ans = max(ans, ways);
			}
		}
	}
	return ans;
}

int
main()
{
	assert(solve(3, 3, 3, 8) == 8);
	assert(solve(3, 3, 3, 18) == 2);
	assert(solve(5, 1, 1, 1) == 5);
	assert(solve(2, 2, 2, 7) == 0);
	assert(solve(3, 4, 2, 12) == 4);
	assert(solve(4, 3, 1, 6) == 4);
	assert(solve(1800, 1800, 1800, 4913000000) == 1030301);

	return 0;
}
