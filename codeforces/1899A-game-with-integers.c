/*

Vanya and Vova are playing a game. Players are given an integer n.
On their turn, the player can add 1 to the current integer or subtract 1. The players take turns; Vanya starts.
If after Vanya's move the integer is divisible by 3, then he wins. If 10 moves have passed and Vanya has not won, then Vova wins.

Write a program that, based on the integer n, determines who will win if both players play optimally.

Input
The first line contains the integer t (1≤t≤100) — the number of test cases.

The single line of each test case contains the integer n (1≤n≤1000).

Output
For each test case, print "First" without quotes if Vanya wins, and "Second" without quotes if Vova wins.

Example
Input
6
1
3
5
100
999
1000

Output
First
Second
First
First
Second
First

*/

#include <assert.h>
#include <string.h>

/*

If n % 3 != 0: Vanya (the first player) can add or subtract 1 on the very first move to hit a multiple of 3 and win immediately.
If n % 3 == 0: After Vanya adds or subtracts 1, the number is no longer divisible by 3. Vova (the second player) can simply undo Vanya's move on every turn (+1 if Vanya did -1, or -1 if Vanya did +1), keeping the number off multiples of 3 for all 10 moves until Vova wins.

*/

const char *
solve(int n)
{
	if (n % 3)
		return "First";
	return "Second";
}

void
test(int n, const char *r)
{
	assert(!strcmp(solve(n), r));
}

int
main()
{
	test(1, "First");
	test(3, "Second");
	test(5, "First");
	test(100, "First");
	test(999, "Second");
	test(1000, "First");

	return 0;
}
