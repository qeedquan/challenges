/*

There are n islands, numbered 1,2,…,n. Initially, every pair of islands is connected by a bridge. Hence, there are a total of n(n−1)2 bridges.

Everule lives on island 1 and enjoys visiting the other islands using bridges. Dominater has the power to destroy at most k bridges to minimize the number of islands that Everule can reach using (possibly multiple) bridges.

Find the minimum number of islands (including island 1) that Everule can visit if Dominater destroys bridges optimally.

Input
Each test contains multiple test cases. The first line contains a single integer t (1≤t≤10^3) — the number of test cases. The description of the test cases follows.

The first and only line of each test case contains two integers n and k (1≤n≤100, 0≤k≤n*(n-1)2).

Output
For each test case, output the minimum number of islands that Everule can visit if Dominater destroys bridges optimally.

Example
Input
6
2 0
2 1
4 1
5 10
5 3
4 4

Output
2
1
4
1
5
1

Note
In the first test case, since no bridges can be destroyed, all the islands will be reachable.

In the second test case, you can destroy the bridge between islands 1 and 2.
Everule will not be able to visit island 2 but can still visit island 1.
Therefore, the total number of islands that Everule can visit is 1.

In the third test case, Everule always has a way of reaching all islands despite what Dominater does.
For example, if Dominater destroyed the bridge between islands 1 and 2, Everule can still visit island 2 by traveling by 1→3→2 as the bridges between 1 and 3, and between 3 and 2 are not destroyed.

In the fourth test case, you can destroy all bridges since k=n*(n-1)2. Everule will be only able to visit 1 island (island 1).

*/

#include <assert.h>

/*

You start with n islands and a bridge between every pair, so there are n - 1 bridges directly attached to island 1.
- Isolate island 1: Burning all n - 1 bridges connected to island 1 leaves only island 1 reachable (1 island).
- Not enough bridges to isolate it: If you can destroy fewer than n - 1 bridges, at least one bridge touching island 1 remains. Since every other island is connected to every other island, island 1 can still reach all n islands (n islands).

*/

int
solve(int n, int k)
{
	return (k >= n - 1) ? 1 : n;
}

int
main()
{
	assert(solve(2, 0) == 2);
	assert(solve(2, 1) == 1);
	assert(solve(4, 1) == 4);
	assert(solve(5, 10) == 1);
	assert(solve(5, 3) == 5);
	assert(solve(4, 4) == 1);

	return 0;
}
