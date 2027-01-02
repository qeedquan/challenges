/*

Natsume Akito has just woken up in a new world and immediately received his first quest! The system provided him with an array a of n zeros, an integer k, and an integer p.

In one operation, Akito chooses two integers i and x such that 1≤i≤n and −p≤x≤p, and performs the assignment ai=x.

Akito is still not fully accustomed to controlling his new body, so help him calculate the minimum number of operations required to make the sum of all elements in the array equal to k, or tell him that it is impossible.

Input
The first line of input contains one integer t (1≤t≤1000) — the number of test cases.

The only line of each test case contains three integers n, k, p (1≤n≤50, −2500≤k≤2500, 1≤p≤50) — the length of the array, the required sum, and the boundary of the segment from which numbers can be replaced.

Output
For each test case, output the minimum number of operations to achieve the final sum k in the array, or −1 if it is impossible to achieve the sum k.

Example

Input
8
21 100 10
9 -420 42
5 -7 2
13 37 7
10 0 49
1 10 9
7 -7 7
20 31 1

Output
10
-1
4
6
0
-1
1
-1

Note
In the fifth example, the sum of the array is initially zero, so no operations are needed.

In the sixth example, the maximum sum in the array that we can achieve is 9 (by assigning the number 9 to the single element), so the sum 10 cannot be obtained by any operations.

In the seventh example, only one operation a3=−7 is needed.

*/

#include <assert.h>
#include <stdlib.h>

typedef long long vlong;

vlong
solve(vlong n, vlong k, vlong p)
{
	vlong t;

	t = llabs(k);
	if (p == 0 || t > n * p)
		return -1;
	return (t + p - 1) / p;
}

int
main()
{
	assert(solve(21, 100, 10) == 10);
	assert(solve(9, -420, 42) == -1);
	assert(solve(5, -7, 2) == 4);
	assert(solve(13, 37, 7) == 6);
	assert(solve(10, 0, 49) == 0);
	assert(solve(1, 10, 9) == -1);
	assert(solve(7, -7, 7) == 1);
	assert(solve(20, 31, 1) == -1);

	return 0;
}
