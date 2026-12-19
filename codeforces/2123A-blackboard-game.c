/*

Initially, the integers from 0 to n−1 are written on a blackboard.

In one round, Alice chooses an integer a on the blackboard and erases it; then Bob chooses an integer b on the blackboard such that a+b≡3(mod4) ∗ and erases it.
Rounds take place in succession until a player is unable to make a move — the first player who is unable to make a move loses. Determine who wins with optimal play.

∗
We define that x≡y(modm) whenever x−y is an integer multiple of m.

Input
The first line contains an integer t (1≤t≤100)  — the number of test cases.

The only line of each test case contains an integer n (1≤n≤100) — the number of integers written on the blackboard.

Output
For each test case, output on a single line "Alice" if Alice wins with optimal play, and "Bob" if Bob wins with optimal play.

You can output the answer in any case (upper or lower). For example, the strings "aLiCe", "alice", "ALICE", and "alICE" will be recognized as "Alice".

Example
Input
5
2
4
5
7
100

Output
Alice
Bob
Alice
Alice
Bob

Note
In the first sample, suppose Alice chooses 0, then Bob cannot choose any number so Alice wins immediately.

In the second sample, suppose Alice chooses 0, then Bob can choose 3. Then suppose Alice chooses 2, then Bob can choose 1. Then Alice has no numbers remaining, so Bob wins.

*/

#include <assert.h>
#include <stdio.h>
#include <string.h>

/*

The board starts with integers 0 through n - 1.
In each turn/round, Alice picks an integer a and Bob must erase an integer b such that a + b == 3 (mod 4).
Notice that numbers 0, 1, 2, 3 (mod 4) pair up cleanly into disjoint sets of size 2:
    - 0 (mod 4) pairs with 3 (mod 4) (sum == 3 (mod 4))
    - 1 (mod 4) pairs with 2 (mod 4) (sum == 3 (mod 4))
When n is a multiple of 4, every number has a unique partner in its group of four. Whatever Alice picks, Bob can erase its matching partner until no moves remain—so Bob wins.
When n is not a multiple of 4, there are leftover unpaired numbers, giving Alice a winning move.

*/

const char *
winner(int n)
{
	if (!(n % 4))
		return "Bob";
	return "Alice";
}

void
test(int n, const char *r)
{
	assert(!strcmp(winner(n), r));
}

int
main()
{
	test(2, "Alice");
	test(4, "Bob");
	test(5, "Alice");
	test(7, "Alice");
	test(100, "Bob");

	return 0;
}
