/*

Maple has two positive integers a and b.
She may perform the following operation any number of times (possibly zero) to make a equal to b:

Choose any positive integer x, and multiply either a or b by x.
Your task is to determine the minimum number of operations required to make a equal to b.
It can be proven that this is always possible.

Input
Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤100).
The description of the test cases follows.

The first and only line of each test case contains two positive integers a and b (1≤a,b≤1000) — the numbers Maple currently has.

Output
For each test case, output a single integer representing the minimum number of operations Maple needs to make a equal to b.

Example

Input
3
1 2
10 3
1000 1000

Output
1
2
0

Note
In the first test case, you can multiply a=1 by 2 to obtain a=b=2. This requires one operation.

In the second test case, you can multiply a=10 by 300 to get a=3000,
then multiply b=3 by 1000 to get b=3000.
This requires two operations.
Note that the numbers may exceed 1000 after the operations.

In the third test case, a and b are already equal, so no operations are required.

*/

#include <assert.h>

/*

There are 3 cases to consider:

0 operation:
a = b

1 operation:
One number divides the other a mod b = 0 or b mod a = 0.
In this case, multiply the smaller number by the ratio so both becomes equal.

2 operations:
Neither divides the other.
In this case, multiply a by b and b by a so both becomes equal.

*/

int
solve(int a, int b)
{
	if (a == b)
		return 0;
	if ((b && !(a % b)) || (a && !(b % a)))
		return 1;
	return 2;
}

int
main()
{
	assert(solve(1, 2) == 1);
	assert(solve(10, 3) == 2);
	assert(solve(1000, 1000) == 0);

	return 0;
}
