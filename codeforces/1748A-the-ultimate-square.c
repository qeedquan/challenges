/*

You have n rectangular wooden blocks, which are numbered from 1 to n. The i-th block is 1 unit high and ⌈i/2⌉ units long.

Here, ⌈x/2⌉ denotes the result of division of x by 2, rounded up. For example, ⌈4/2⌉=2 and ⌈5/2⌉=⌈2.5⌉=3.

For example, if n=5, then the blocks have the following sizes: 1×1, 1×1, 1×2, 1×2, 1×3.

https://espresso.codeforces.com/2d0a151f8cff3d8083496da4051fbc09f82c68a1.png
The available blocks for n=5

Find the maximum possible side length of a square you can create using these blocks, without rotating any of them. Note that you don't have to use all of the blocks.

https://espresso.codeforces.com/910a5e67208154086936335d0cb51f17a3403fd8.png
One of the ways to create 3×3 square using blocks 1 through 5

Input
Each test contains multiple test cases. The first line contains a single integer t (1≤t≤10^4) — the number of test cases.

The first line of each test case contains a single integer n (1≤n≤10^9) — the number of blocks.

Output
For each test case, print one integer — the maximum possible side length of a square you can create.

Example
Input
3
2
5
197654321

Output
1
3
98827161

Note
In the first test case, you can create a 1×1 square using only one of the blocks.

In the second test case, one of the possible ways to create a 3×3 square is shown in the statement. It is impossible to create a 4×4 or larger square, so the answer is 3.

*/

#include <assert.h>

typedef long long vlong;

/*

You have blocks of height 1 and length ceil(i / 2) for i = 1 ... n, without rotating them.
For any target side length k = ceil(n / 2), you need k rows of length k.
Blocks with length >= k cover every row of length k. Specifically, for n = 5, k = ceil(5 / 2) = 3, and you have blocks of length 1, 1, 2, 2, 3—giving enough length across rows to form a 3 x 3 square.

*/

vlong
solve(vlong n)
{
	return (n + 1) / 2;
}

int
main()
{
	assert(solve(2) == 1);
	assert(solve(5) == 3);
	assert(solve(197654321) == 98827161);

	return 0;
}
