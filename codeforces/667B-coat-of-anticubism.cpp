/*

https://espresso.codeforces.com/96981139a081f7584b4197a696fccf376490b622.gif

As some of you know, cubism is a trend in art, where the problem of constructing volumetrical shape on a plane with a combination of three-dimensional geometric shapes comes to the fore.

A famous sculptor Cicasso, whose self-portrait you can contemplate, hates cubism. He is more impressed by the idea to transmit two-dimensional objects through three-dimensional objects by using his magnificent sculptures. And his new project is connected with this. Cicasso wants to make a coat for the haters of anticubism. To do this, he wants to create a sculpture depicting a well-known geometric primitive — convex polygon.

Cicasso prepared for this a few blanks, which are rods with integer lengths, and now he wants to bring them together. The i-th rod is a segment of length li.

The sculptor plans to make a convex polygon with a nonzero area, using all rods he has as its sides. Each rod should be used as a side to its full length. It is forbidden to cut, break or bend rods. However, two sides may form a straight angle .

Cicasso knows that it is impossible to make a convex polygon with a nonzero area out of the rods with the lengths which he had chosen. Cicasso does not want to leave the unused rods, so the sculptor decides to make another rod-blank with an integer length so that his problem is solvable. Of course, he wants to make it as short as possible, because the materials are expensive, and it is improper deed to spend money for nothing.

Help sculptor!

Input

The first line contains an integer n (3 ≤ n ≤ 10^5) — a number of rod-blanks.

The second line contains n integers li (1 ≤ li ≤ 10^9) — lengths of rods, which Cicasso already has. It is guaranteed that it is impossible to make a polygon with n vertices and nonzero area using the rods Cicasso already has.

Output

Print the only integer z — the minimum length of the rod, so that after adding it it can be possible to construct convex polygon with (n + 1) vertices and nonzero area from all of the rods.

Examples

Input
3
1 2 1

Output
1

Input
5
20 4 3 2 1

Output
11

Note

In the first example triangle with sides {1 + 1 = 2, 2, 1} can be formed from a set of lengths {1, 1, 1, 2}.

In the second example you can make a triangle with lengths {20, 11, 4 + 3 + 2 + 1 = 10}. 

*/

#include <cassert>
#include <vector>
#include <utility>

typedef long long vlong;

using namespace std;

/*


A set of segments can form a polygon with nonzero area if and only if the longest rod is strictly shorter than the sum of all the other rods.

Let:
- M = max(l1, l2, ..., ln) be the longest existing rod.
- S = (sum of all li) - M be the sum of all the other existing rods.

To make a valid polygon after adding one rod of length z, we need M < S + z, so the smallest valid integer is:

z = max(1, M - S + 1)

*/

vlong solve(const vector<vlong> &values)
{
	vlong sum = 0;
	vlong maximum = 0;
	for (auto value : values)
	{
		sum += value;
		maximum = max(maximum, value);
	}
	return max(1LL, maximum - (sum - maximum) + 1);
}

int main()
{
	assert(solve({ 1, 2, 1 }) == 1);
	assert(solve({ 20, 4, 3, 2, 1 }) == 11);

	return 0;
}
