/*

Alice and Bob have two integers p and q, and they are playing a game with these numbers.
The players take turns, with Alice going first. On their turn, a player can do one of two actions:

decrease p by one (this action is possible if p>0);
decrease q by one (this action is possible if q>1).
The game ends when p=0 and q=1.

Bob wins if at any point during the game the fraction pq is equal to in value the fraction 23. Otherwise, Alice wins.

Given the initial values of p and q, determine the winner of the game if both players play optimally.

Input
Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤10^4). The description of the test cases follows.

Each input case consists of a single line containing two integers p and q (1≤p,q≤10^18).

Output
For each input case, output:

"Alice" if Alice wins;
"Bob" if Bob wins.

Example

Input
6
4 6
10 14
15 15
7 12
7000000000000000 10487275715782582
1000000000000000000 1000000000000000000

Output
Bob
Bob
Alice
Alice
Bob
Alice

Note

In the first input case, the fraction is already equal to 23 by value, so Bob wins.

In the second input case, one possible sequence of the game is as follows:

initially p=10,q=14;
after Alice's turn p=9,q=14;
after Bob's turn p=9,q=13;
after Alice's turn p=9,q=12;
after Bob's turn p=8,q=12.
Bob wins, as 812 is equal to 23. It can be shown that in this example, with optimal play from both players, Bob always wins.

For the third input case, Alice's optimal strategy will be to decrease q as long as possible. In this case, the game will end in favor of Alice regardless of Bob's actions.

*/

#include <assert.h>
#include <string.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))

typedef long long vlong;

/*


Key Idea

Each move reduces p or q by 1, so you can reach a target state (p - a, q - b) where 0 ≤ a ≤ p and 0 ≤ b ≤ q - 1.
For Bob to force p/q = 2/3 at some point, the remaining pair needs to be a positive multiple (2k, 3k)
that is reachable within the move constraints—and note from the sample cases that if 3p = 2q already holds, Bob wins immediately.

*/

const char *
solve(vlong p, vlong q)
{
	if (p < q && min(p / 2, q / 3) >= q - p)
		return "Bob";
	return "Alice";
}

void
test(vlong p, vlong q, const char *r)
{
	assert(!strcmp(solve(p, q), r));
}

int
main()
{
	test(4, 6, "Bob");
	test(10, 14, "Bob");
	test(15, 15, "Alice");
	test(7, 12, "Alice");
	test(7000000000000000, 10487275715782582, "Bob");
	test(1000000000000000000, 1000000000000000000, "Alice");

	return 0;
}
