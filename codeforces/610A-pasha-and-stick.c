/*

Pasha has a wooden stick of some positive integer length n. He wants to perform exactly three cuts to get four parts of the stick. Each part must have some positive integer length and the sum of these lengths will obviously be n.

Pasha likes rectangles but hates squares, so he wonders, how many ways are there to split a stick into four parts so that it's possible to form a rectangle using these parts, but is impossible to form a square.

Your task is to help Pasha and count the number of such ways. Two ways to cut the stick are considered distinct if there exists some integer x, such that the number of parts of length x in the first way differ from the number of parts of length x in the second way.
Input

The first line of the input contains a positive integer n (1 ≤ n ≤ 2·10^9) — the length of Pasha's stick.
Output

The output should contain a single integer — the number of ways to split Pasha's stick into four parts of positive integer length so that it's possible to make a rectangle by connecting the ends of these parts, but is impossible to form a square.

Examples

Input
6

Output
1

Input
20

Output
4

Note

There is only one way to divide the stick in the first sample {1, 1, 2, 2}.

Four ways to divide the stick in the second sample are {1, 1, 9, 9}, {2, 2, 8, 8}, {3, 3, 7, 7} and {4, 4, 6, 6}. Note that {5, 5, 5, 5} doesn't work.

*/

#include <assert.h>

typedef long long vlong;

/*

Count the valid ways to split a stick of length n into a non-square rectangle in O(1) time: return 0 if n is odd or n < 6, otherwise return (n - 1) // 4 if n % 4 != 0, or n // 4 - 1 if n % 4 == 0.

Why It Works

A rectangle needs two pairs of equal positive side lengths (a, a, b, b) with a != b (to exclude squares) and 2(a + b) = n.
- Odd n: No integer rectangle has an odd perimeter, so the answer is 0.
- Even n: Let s = n / 2 = a + b. Valid pairs satisfy 1 <= a < b and a + b = s, which gives floor((s - 1) / 2) ways.
  - When n is divisible by 4, the square case (n/4, n/4, n/4, n/4) is included in n // 4, so subtract 1.
  - Note that for n = 2 or n = 4, integer division gives 0 (e.g., 4 // 4 - 1 = 0), matching the positive-length requirement.

*/

vlong
solve(vlong n)
{
	vlong r;

	if (n % 2 != 0 || n < 6)
		return 0;

	r = n / 4;
	if (n % 4 == 0)
		r--;
	return r;
}

int
main()
{
	assert(solve(6) == 1);
	assert(solve(20) == 4);

	return 0;
}
