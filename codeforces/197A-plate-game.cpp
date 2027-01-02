/*

You've got a rectangular table with length a and width b and the infinite number of plates of radius r. Two players play the following game: they take turns to put the plates on the table so that the plates don't lie on each other (but they can touch each other), and so that any point on any plate is located within the table's border. During the game one cannot move the plates that already lie on the table. The player who cannot make another move loses. Determine which player wins, the one who moves first or the one who moves second, provided that both players play optimally well.

Input
A single line contains three space-separated integers a, b, r (1 ≤ a, b, r ≤ 100) — the table sides and the plates' radius, correspondingly.

Output
If wins the player who moves first, print "First" (without the quotes). Otherwise print "Second" (without the quotes).

Examples

Input
5 5 2

Output
First

Input
6 7 4

Output
Second

Note

In the first sample the table has place for only one plate. The first player puts a plate on the table, the second player can't do that and loses.
https://espresso.codeforces.com/454f688fd0b73462c71f86bf1de3d9db7f2303e6.png

In the second sample the table is so small that it doesn't have enough place even for one plate. So the first player loses without making a single move.
https://espresso.codeforces.com/2605d65aca063e9cba7d555b6be2c74da2ea2be0.png

*/

#include <cassert>
#include <algorithm>
#include <string>

using namespace std;

/*

- No valid first move: Each plate needs a diameter of 2r. If a < 2r or b < 2r, no plate fits on the table. The first player cannot move and loses (Second).
- Center-and-mirror strategy: If a >= 2r and b >= 2r, the first player places the first plate at the exact center of the table. Whenever the second player places a plate, the first player places a plate at the 180-degree symmetric (mirrored) spot across the center.
- Guaranteed win: Because the rectangle is symmetric under a 180-degree rotation around its center, the mirrored position always stays within the borders and never overlaps any existing plate. The first player always has a move (First).

*/

string solve(int a, int b, int r)
{
	if (min(a, b) >= 2 * r)
		return "First";
	return "Second";
}

int main()
{
	assert(solve(5, 5, 2) == "First");
	assert(solve(6, 7, 4) == "Second");

	return 0;
}
