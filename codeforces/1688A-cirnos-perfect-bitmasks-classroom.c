/*

Cirno's perfect bitmasks classroom has just started!

Cirno gave her students a positive integer x. As an assignment, her students need to find the minimum positive integer y, which satisfies the following two conditions:

x and y>0
x xor y>0

Where and is the bitwise AND operation, and xor is the bitwise XOR operation.

Among the students was Mystia, who was truly baffled by all these new operators. Please help her!

Input

The first line of input contains a single integer t (1≤t≤10^3) — the number of input test cases.

For each test case, the only line of input contains one integer x (1≤x≤2^30).

Output

For each test case, print a single integer — the minimum number of y.

Example

Input
7
1
2
5
9
16
114514
1000000

Output
3
3
1
1
17
2
64

Note

Test case 1:

1 and 3 = 1>0, 1 xor 3 = 2>0.

Test case 2:

2 and 3 = 2>0, 2 xor 3 = 1>0.

*/

#include <assert.h>

/*

To keep y as small as possible, we want to turn on the lowest possible set bit of x so that x AND y > 0.

1. Find the lowest set bit of x. Using bitwise tricks, this is lowbit = x & -x (for example, if x = 12 (1100), lowbit is 4 (0100)).
2. Check if x is a power of two.
    If x is NOT a power of two (it has two or more 1 bits): Setting y = lowbit guarantees x AND y = y > 0. Since x has other 1 bits, y ≠ x, which automatically satisfies x XOR y > 0.
    If x IS a power of two (it has only one 1 bit): Setting y = lowbit makes y = x, violating x XOR y > 0. To make y ≠ x while adding the smallest possible value, turn on the lowest unset bit:
        If x = 1 (01), the lowest unset bit is at position 1 (2¹ = 2), so y = 1 + 2 = 3 (11).
        If x > 1 (e.g., x = 16, 10000), the lowest unset bit is the 2⁰ bit (1), so y = x + 1 (17, 10001).

*/

int
solve(int x)
{
	int y;

	y = x & ~(x - 1);
	if (x == y)
		y = (x == 1) ? 3 : y + 1;
	return y;
}

int
main()
{
	assert(solve(1) == 3);
	assert(solve(2) == 3);
	assert(solve(5) == 1);
	assert(solve(9) == 1);
	assert(solve(16) == 17);
	assert(solve(114514) == 2);
	assert(solve(1000000) == 64);

	return 0;
}
