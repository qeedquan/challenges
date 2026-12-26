/*

Bessie and Elsie are playing a game on a binary array a of length n.

The players alternate turns, with Bessie moving first. On Bessie's turn, she chooses two adjacent elements x and y and replaces them with the single value max(x,y).

On Elsie's turn, she chooses two adjacent elements x and y and replaces them with the single value min(x,y).

After each move, the length of the array decreases by 1. The game ends when only one element remains. Bessie wins if the final element is 1, and Elsie wins if the final element is 0.

Assuming both players play optimally, determine who wins.

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤500). The description of the test cases follows.

The first line of each test case contains a single integer n (2≤n≤100).

The second line of each test case contains n integers a1,a2,…,an (0≤ai≤1).

Output

For each test case, you should output the name of who wins on a new line.

Example

Input
3
5
1 0 1 0 1
3
0 0 1
4
1 1 0 0

Output

Bessie
Elsie
Bessie

Note

For the first test case, Bessie can guarantee a win. One possible game is as follows:
[1,0,1,0,1]→[1,1,0,1]→[1,0,1]→[1,1]→[1].
The final value is 1, so Bessie wins (the red highlight denotes the two adjacent elements picked on that turn).

For the second test case, no matter which move Bessie makes, Elsie can make the final value 0. Therefore, Elsie wins.

For the third test case, one possible winning game for Bessie is:
[1,1,0,0]→[1,1,0]→[1,0]→[1].
The final value is 1, so Bessie wins.

*/

#include <cassert>
#include <string>
#include <vector>

using namespace std;

/*

Winning Condition. Bessie wins if and only if the first element is 1, the last element is 1, or there are two adjacent 1s anywhere in the array (a[0] == 1, a[n - 1] == 1, or a[i] == 1 && a[i + 1] == 1). Otherwise, Elsie wins.

Why It Works.
    Endpoints. A 1 at the very start or end can only ever be merged with its single neighbor. When Bessie's turn comes up, she can repeatedly protect or recreate that 1 until it survives to the end.
    Adjacent 1s. If there is a 1, 1 pair, Elsie can only reduce it to a single 1 on her turn (min(1, 1) = 1), and Bessie can immediately duplicate it back into 1, 1 by merging it with an adjacent 0 (max(1, 0) = 1) on her turn.
    Elsie's Defense. If neither endpoint is 1 and no two 1s are adjacent (e.g., [0, 0, 1] or [0, 1, 0, 1, 0]), Bessie can at best create a single 1, 1 pair or push a 1 toward an edge on her turn, which Elsie can always immediately eliminate with a min(1, 0) = 0 move.

*/

string solve(const vector<int> &array)
{
	auto size = array.size();
	for (size_t i = 0; i < size; i++)
	{
		if (array[i] == 1 && array[(i + 1) % size] == 1)
			return "Bessie";
	}
	return "Elsie";
}

int main()
{
	assert(solve({ 1, 0, 1, 0, 1 }) == "Bessie");
	assert(solve({ 0, 0, 1 }) == "Elsie");
	assert(solve({ 1, 1, 0, 0 }) == "Bessie");

	return 0;
}
