/*

FizzBuzz is one of the most well-known problems from coding interviews. In this problem, we will consider a remixed version of FizzBuzz:

Given an integer n, process all integers from 0 to n. For every integer such that its remainders modulo 3 and modulo 5 are the same (so, for every integer i such that imod3=imod5 ), print FizzBuzz.

However, you don't have to solve it. Instead, given the integer n, you have to report how many times the correct solution to that problem will print FizzBuzz.

Input
The first line contains one integer (1≤t≤10^4) — the number of test cases.

Each test case contains one line consisting of one integer n (0≤n≤10^9).

Output
For each test case, print one integer — the number of times the correct solution will print FizzBuzz with the given value of n.

Example

Input
7
0
5
15
42
1337
17101997
998244353

Output
1
3
4
9
270
3420402
199648872

Note
In the first test case, the solution will print FizzBuzz for the integer 0.

In the second test case, the solution will print FizzBuzz for the integers 0,1,2.

In the third test case, the solution will print FizzBuzz for the integers 0,1,2,15.

*/

#include <assert.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))

typedef long long vlong;

/*

Why It Repeats Every 15 Numbers

Both i mod 3 and i mod 5 repeat every lcm(3, 5) = 15 numbers. Within any block of 15 starting at 15k (15k, 15k+1, ..., 15k+14):
• 15k -> 0 == 0 (match)
• 15k + 1 -> 1 == 1 (match)
• 15k + 2 -> 2 == 2 (match)
• 15k + 3 through 15k + 14 -> remainders never match
So each full block of 15 gives 3 valid numbers, plus up to 3 extra depending on the remainder n mod 15 (specifically when n mod 15 is 0, 1, or 2).

Formula

For a given n:
• Full cycles: cycles = n // 15
• Remainder: rem = n % 15
• Answer: cycles * 3 + min(rem + 1, 3)
For example, if n = 7: 7 // 15 = 0 cycles and 7 % 15 = 7, giving 0 * 3 + min(8, 3) = 3 (the numbers 0, 1, and 2).

*/

vlong
solve(vlong n)
{
	return ((n / 15) * 3) + min((n % 15) + 1, 3);
}

int
main()
{
	assert(solve(0) == 1);
	assert(solve(5) == 3);
	assert(solve(15) == 4);
	assert(solve(42) == 9);
	assert(solve(1337) == 270);
	assert(solve(17101997) == 3420402);
	assert(solve(998244353) == 199648872);

	return 0;
}
