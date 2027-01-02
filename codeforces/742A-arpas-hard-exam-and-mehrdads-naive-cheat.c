/*

There exists an island called Arpa’s land, some beautiful girls live there, as ugly ones do.

Mehrdad wants to become minister of Arpa’s land. Arpa has prepared an exam. Exam has only one question, given n, print the last digit of 1378^n.

https://espresso.codeforces.com/ac805c7c78540a009fed5a8407fb3448d2a085a6.png

Mehrdad has become quite confused and wants you to help him. Please help, although it's a naive cheat.

Input

The single line of input contains one integer n (0  ≤  n  ≤  10^9).

Output

Print single integer — the last digit of 1378^n.

Examples

Input
1

Output
8

Input
2

Output
4

Note

In the first example, last digit of 13781 = 1378 is 8.

In the second example, last digit of 13782 = 1378·1378 = 1898884 is 4.

*/

#include <assert.h>

typedef unsigned long long uvlong;

/*


Only the last digit of the base matters, so 1378^n mod 10 = 8^n mod 10. Powers of 8 repeat their last digits in a cycle of 4 for n >= 1:
- n = 0: 1 (1378^0 = 1)
- n % 4 == 1: 8 (8^1 = 8)
- n % 4 == 2: 4 (64)
- n % 4 == 3: 2 (512)
- n % 4 == 0 (and n > 0): 6 (4096)

*/

uvlong
solve(uvlong n)
{
	static const uvlong cycle[4] = { 6, 8, 4, 2 };

	if (n == 0)
		return 1;
	return cycle[n & 3];
}

int
main()
{
	assert(solve(1) == 8);
	assert(solve(2) == 4);

	return 0;
}
