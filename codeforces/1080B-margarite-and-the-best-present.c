/*

Little girl Margarita is a big fan of competitive programming. She especially loves problems about arrays and queries on them.

Recently, she was presented with an array a of the size of 109 elements that is filled as follows:

    a1=−1
    a2=2
    a3=−3
    a4=4
    a5=−5
    And so on ...

That is, the value of the i-th element of the array a is calculated using the formula ai=i⋅(−1)i.

She immediately came up with q queries on this array. Each query is described with two numbers: l and r. The answer to a query is the sum of all the elements of the array at positions from l to r inclusive.

Margarita really wants to know the answer to each of the requests. She doesn't want to count all this manually, but unfortunately, she couldn't write the program that solves the problem either. She has turned to you — the best programmer.

Help her find the answers!

Input

The first line contains a single integer q (1≤q≤10^3) — the number of the queries.

Each of the next q lines contains two integers l and r (1≤l≤r≤10^9) — the descriptions of the queries.

Output

Print q lines, each containing one number — the answer to the query.

Example

Input
5
1 3
2 5
5 5
4 4
2 3

Output
-2
-2
-5
4
-1

Note

In the first query, you need to find the sum of the elements of the array from position 1 to position 3. The sum is equal to a1+a2+a3=−1+2−3=−2.

In the second query, you need to find the sum of the elements of the array from position 2 to position 5. The sum is equal to a2+a3+a4+a5=2−3+4−5=−2.

In the third query, you need to find the sum of the elements of the array from position 5 to position 5. The sum is equal to a5=−5.

In the fourth query, you need to find the sum of the elements of the array from position 4 to position 4. The sum is equal to a4=4.

In the fifth query, you need to find the sum of the elements of the array from position 2 to position 3. The sum is equal to a2+a3=2−3=−1.

*/

#include <assert.h>

typedef long long vlong;

vlong
prefixsum(vlong n)
{
	if (!(n & 1))
		return n / 2;
	return -(n + 1) / 2;
}

/*

Define the prefix sum S(n) = sum from i=1 to n of i * (-1)^i:
- S(0) = 0
- S(1) = -1
- S(2) = -1 + 2 = 1
- S(3) = 1 - 3 = -2
- S(4) = -2 + 4 = 2

In general, pairing consecutive terms gives:
S(n) = n/2       if n is even
S(n) = -(n+1)/2  if n is odd

Each query answer is simply S(r) - S(l - 1).

*/

vlong
solve(vlong l, vlong r)
{
	return prefixsum(r) - prefixsum(l - 1);
}

int
main()
{
	assert(solve(1, 3) == -2);
	assert(solve(2, 5) == -2);
	assert(solve(5, 5) == -5);
	assert(solve(4, 4) == 4);
	assert(solve(2, 3) == -1);

	return 0;
}
