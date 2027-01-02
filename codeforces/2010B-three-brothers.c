/*

Three brothers agreed to meet. Let's number the brothers as follows: the oldest brother is number 1, the middle brother is number 2, and the youngest brother is number 3.

When it was time for the meeting, one of the brothers was late. Given the numbers of the two brothers who arrived on time, you need to determine the number of the brother who was late.

Input

The first line of input contains two different integers a and b (1 ≤ a, b ≤ 3, a ≠ b) — the numbers of the brothers who arrived on time. The numbers are given in arbitrary order.

Output

Output a single integer — the number of the brother who was late to the meeting.

Example

Input
3 1

Output
2

*/

#include <assert.h>

/*

Since the sum of all three brothers is 1 + 2 + 3 = 6, subtracting a and b from 6 always leaves the third brother.

*/

int
solve(int a, int b)
{
	return 6 - a - b;
}

int
main()
{
	assert(solve(3, 1) == 2);

	return 0;
}
