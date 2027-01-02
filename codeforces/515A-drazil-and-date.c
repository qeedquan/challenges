/*

Someday, Drazil wanted to go on date with Varda. Drazil and Varda live on Cartesian plane. Drazil's home is located in point (0, 0) and Varda's home is located in point (a, b). In each step, he can move in a unit distance in horizontal or vertical direction. In other words, from position (x, y) he can go to positions (x + 1, y), (x - 1, y), (x, y + 1) or (x, y - 1).

Unfortunately, Drazil doesn't have sense of direction. So he randomly chooses the direction he will go to in each step. He may accidentally return back to his house during his travel. Drazil may even not notice that he has arrived to (a, b) and continue travelling.

Luckily, Drazil arrived to the position (a, b) successfully. Drazil said to Varda: "It took me exactly s steps to travel from my house to yours". But Varda is confused about his words, she is not sure that it is possible to get from (0, 0) to (a, b) in exactly s steps. Can you find out if it is possible for Varda?

Input

You are given three integers a, b, and s ( - 10^9 ≤ a, b ≤ 10^9, 1 ≤ s ≤ 2·10^9) in a single line.

Output

If you think Drazil made a mistake and it is impossible to take exactly s steps and get from his home to Varda's home, print "No" (without quotes).

Otherwise, print "Yes".

Examples

Input
5 5 11

Output
No

Input
10 15 25

Output
Yes

Input
0 5 1

Output
No

Input
0 0 2

Output
Yes

Note

In fourth sample case one possible route is: (0, 0) -> (0, 1) -> (0, 0).

*/

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef long long vlong;

/*

Why It Works

    Minimum distance: The shortest path on a 4-neighbor grid is the Manhattan distance d = |a| + |b|. If s < d, you can't make it.
    Parity: Every detour (like stepping right then left, or up then down) adds 2 steps. Extra steps s - d must be even so they can be paired into detours.

*/

const char *
solve(vlong a, vlong b, vlong s)
{
	vlong d;

	d = llabs(a) + llabs(b);
	if (s >= d && (s - d) % 2 == 0)
		return "Yes";
	return "No";
}

void
test(vlong a, vlong b, vlong s, const char *r)
{
	assert(!strcmp(solve(a, b, s), r));
}

int
main()
{
	test(5, 5, 11, "No");
	test(10, 15, 25, "Yes");
	test(0, 5, 1, "No");
	test(0, 0, 2, "Yes");

	return 0;
}
