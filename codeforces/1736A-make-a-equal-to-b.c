/*

You are given two arrays a and b of n elements, each element is either 0 or 1.

You can make operations of 2 kinds.

Pick an index i and change ai to 1−ai.
Rearrange the array a however you want.
Find the minimum number of operations required to make a equal to b.

Input
Each test contains multiple test cases. The first line contains a single integer t (1≤t≤400) — the number of test cases. Description of the test cases follows.

The first line of each test case contains a single integer n (1≤n≤100) — the length of the arrays a and b.

The second line of each test case contains n space-separated integers a1,a2,…,an (ai is 0 or 1), representing the array a.

The third line of each test case contains n space-separated integers b1,b2,…,bn (bi is 0 or 1), representing the array b.

Output
For each test case, print the minimum number of operations required to make a equal to b.

Example
Input
5
3
1 0 1
0 0 1
4
1 1 0 0
0 1 1 1
2
1 1
1 1
4
1 0 0 1
0 1 1 0
1
0
1

Output
1
2
0
1
1

Note
In the first case, we need only one operation: change a1 to 1−ai. Now a=[0,0] which is equal to b.

In the second case, the optimal way is to rearrange a to get the array [0,1,11. Now a=[0,0,1] which is equal to b.

In the second case, one of optimal ways would be to first change a3 to 1−a3, then rearrange a.

In the third case, no operation is needed.

In the fourth case, the optimal way is to rearrange a to get the array [0,1,1,0].

*/

#include <assert.h>
#include <stdio.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))
#define max(a, b) (((a) > (b)) ? (a) : (b))

/*

Key Idea

- Rearranging a takes 1 operation and only changes the counts of 0s and 1s—not their positions.
- Flipping elements takes 1 operation per index and changes positions without changing the total count of 1s unless you flip a 0 to a 1 or vice versa.
- Notice you never need to rearrange a more than once, because any extra flips can happen before or after a single rearrange.

Formula

Let:
- mismatch = number of indices i where a_i != b_i.
- diff_ones = |count of 1s in a - count of 1s in b|.

The minimum number of operations is:
min(mismatch, 1 + diff_ones)

- Only flipping (mismatch): Fix mismatched positions directly one by one.
- Rearranging once + flipping (1 + diff_ones): Rearrange a to line up as many matching bits as possible, then flip the remaining bits needed to match the 1 count of b.

*/

size_t
solve(const char *a, const char *b)
{
	size_t suma;
	size_t sumb;
	size_t miss;
	size_t i;

	suma = sumb = miss = 0;
	for (i = 0; a[i]; i++) {
		suma += (a[i] == '1');
		sumb += (b[i] == '1');
		miss += (a[i] != b[i]);
	}
	return min(max(suma, sumb) - min(suma, sumb) + 1, miss);
}

int
main()
{
	assert(solve("101", "001") == 1);
	assert(solve("1100", "0111") == 2);
	assert(solve("11", "11") == 0);
	assert(solve("1001", "0110") == 1);
	assert(solve("0", "1") == 1);

	return 0;
}
