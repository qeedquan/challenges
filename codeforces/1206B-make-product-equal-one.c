/*

You are given n numbers a1,a2,…,an. With a cost of one coin you can perform the following operation:

Choose one of these numbers and add or subtract 1 from it.

In particular, we can apply this operation to the same number several times.

We want to make the product of all these numbers equal to 1, in other words, we want a1⋅a2 … ⋅an=1.

For example, for n=3 and numbers [1,−3,0] we can make product equal to 1 in 3 coins: add 1 to second element, add 1 to second element again, subtract 1 from third element, so that array becomes [1,−1,−1]. And 1⋅(−1)⋅(−1)=1.

What is the minimum cost we will have to pay to do that?

Input

The first line contains a single integer n (1≤n≤10^5) — the number of numbers.

The second line contains n integers a1,a2,…,an (−10^9≤ai≤10^9) — the numbers.

Output

Output a single number — the minimal number of coins you need to pay to make the product equal to 1.

Examples

Input
2
-1 1

Output
2

Input
4
0 0 0 0

Output
4

Input
5
-5 -3 5 3 0

Output
13

Note

In the first example, you can change 1 to −1 or −1 to 1 in 2 coins.

In the second example, you have to apply at least 4 operations for the product not to be 0.

In the third example, you can change −5 to −1 in 4 coins, −3 to −1 in 2 coins, 5 to 1 in 4 coins, 3 to 1 in 2 coins, 0 to 1 in 1 coin.

*/

#include <assert.h>
#include <stdio.h>
#include <stdcountof.h>

typedef long long vlong;

/*

The only integers whose product is 1 are combinations of 1 and -1 (with an even number of -1s).

    For any number x < 0, the cheapest non-zero target is -1, costing |x + 1|.
    For any number x > 0, the cheapest target is 1, costing x - 1.
    For each 0, turning it into either 1 or -1 costs 1 coin.
    After converting everything to +/- 1, count how many -1s you have (neg). If neg is odd:
        If there is at least one 0, you already paid 1 coin for it and can make it -1 for free (flipping the parity).
        If there are no 0s, you must flip one -1 to 1 (or vice versa), which costs +2 coins.


*/

vlong
solve(vlong *array, size_t size)
{
	vlong cost;
	vlong negatives;
	vlong zeros;
	size_t i;

	cost = 0;
	negatives = 0;
	zeros = 0;
	for (i = 0; i < size; i++) {
		if (array[i] < 0) {
			cost += (-1 - array[i]);
			negatives += 1;
		} else if (array[i] > 0) {
			cost += (array[i] - 1);
		} else {
			cost += 1;
			zeros += 1;
		}
	}

	if (negatives % 2 == 1 && zeros == 0)
		cost += 2;

	return cost;
}

int
main()
{
	vlong array_1[] = { -1, 1 };
	vlong array_2[] = { 0, 0, 0, 0 };
	vlong array_3[] = { -5, -3, 5, 3, 0 };

	assert(solve(array_1, countof(array_1)) == 2);
	assert(solve(array_2, countof(array_2)) == 4);
	assert(solve(array_3, countof(array_3)) == 13);

	return 0;
}
