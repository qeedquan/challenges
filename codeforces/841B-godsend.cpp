/*

Leha somehow found an array consisting of n integers. Looking at it, he came up with a task. Two players play the game on the array. Players move one by one. The first player can choose for his move a subsegment of non-zero length with an odd sum of numbers and remove it from the array, after that the remaining parts are glued together into one array and the game continues. The second player can choose a subsegment of non-zero length with an even sum and remove it. Loses the one who can not make a move. Who will win if both play optimally?

Input
First line of input data contains single integer n (1 ≤ n ≤ 10^6) — length of the array.

Next line contains n integers a1, a2, ..., an (0 ≤ ai ≤ 10^9).

Output
Output answer in single line. "First", if first player wins, and "Second" otherwise (without quotes).

Examples
Input
4
1 3 2 3

Output
First

Input
2
2 2

Output
Second

Note
In first sample first player remove whole array in one move and win.

In second sample first player can't make a move and lose.

*/

#include <cassert>
#include <string>
#include <vector>

using namespace std;

/*

• At least one odd number exists: The first player always has a valid move (at minimum, removing a single odd element). If the total sum is odd, they can even wipe out the whole array on turn 1. More generally, the second player can only remove subsegments with an even sum, which never changes the parity of the remaining array's sum—so if the first player leaves an odd sum (or keeps at least one odd element in play), the second player can never completely eliminate the first player's moves.
• All elements are even: No subsegment can have an odd sum, so the first player cannot move on turn 1 and loses.

*/

string solve(const vector<int> &array)
{
	for (auto value : array)
	{
		if (value & 1)
			return "First";
	}
	return "Second";
}

int main()
{
	assert(solve({ 1, 3, 2, 3 }) == "First");
	assert(solve({ 2, 2 }) == "Second");

	return 0;
}
