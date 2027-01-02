/*

Misha and Vanya have played several table tennis sets. Each set consists of several serves, each serve is won by one of the players, he receives one point and the loser receives nothing. Once one of the players scores exactly k points, the score is reset and a new set begins.

Across all the sets Misha scored a points in total, and Vanya scored b points. Given this information, determine the maximum number of sets they could have played, or that the situation is impossible.

Note that the game consisted of several complete sets.

Input

The first line contains three space-separated integers k, a and b (1 ≤ k ≤ 10^9, 0 ≤ a, b ≤ 10^9, a + b > 0).

Output

If the situation is impossible, print a single number -1. Otherwise, print the maximum possible number of sets.

Examples

Input
11 11 5

Output
1

Input
11 2 3

Output
-1

Note

Note that the rules of the game in this problem differ from the real table tennis game, for example, the rule of "balance" (the winning player has to be at least two points ahead to win a set) has no power within the present problem.

*/

#include <assert.h>

typedef long long vlong;

/*

Every completed set has one winner with k points and a loser with < k points (no deuce/balance rule):
    Let wa = a / k, wb = b / k (integer division) be the maximum sets each player could win from their total points.
    Let ra = a % k, rb = b % k be leftover points.
    A set won by Misha needs k of Misha's points and can absorb up to k - 1 of Vanya's points (as loser points). A set won by Vanya needs k of Vanya's points and can absorb up to k - 1 of Misha's points.
    Impossible cases:
        Both wa == 0 and wb == 0 (nobody reached k points).
        Misha has leftover points (ra > 0) with no Vanya-won sets to absorb them (wb == 0).
        Vanya has leftover points (rb > 0) with no Misha-won sets to absorb them (wa == 0).
    Answer: Otherwise, wa + wb.

*/

vlong
solve(vlong k, vlong a, vlong b)
{
	vlong wa, wb;
	vlong ra, rb;

	if (k == 0)
		return -1;

	wa = a / k;
	wb = b / k;
	ra = a % k;
	rb = b % k;

	if ((wa == 0 && wb == 0) || (ra > 0 && wb == 0) || (rb > 0 && wa == 0))
		return -1;
	return wa + wb;
}

int
main()
{
	assert(solve(11, 11, 5) == 1);
	assert(solve(11, 2, 3) == -1);

	return 0;
}
