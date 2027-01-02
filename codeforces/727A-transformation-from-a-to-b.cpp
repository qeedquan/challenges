/*

Vasily has a number a, which he wants to turn into a number b. For this purpose, he can do two types of operations:

    multiply the current number by 2 (that is, replace the number x by 2·x);
    append the digit 1 to the right of current number (that is, replace the number x by 10·x + 1). 

You need to help Vasily to transform the number a into the number b using only the operations described above, or find that it is impossible.

Note that in this task you are not required to minimize the number of operations. It suffices to find any way to transform a into b.
Input

The first line contains two positive integers a and b (1 ≤ a < b ≤ 109) — the number which Vasily has and the number he wants to have.
Output

If there is no way to get b from a, print "NO" (without quotes).

Otherwise print three lines. On the first line print "YES" (without quotes). The second line should contain single integer k — the length of the transformation sequence. On the third line print the sequence of transformations x1, x2, ..., xk, where:

    x1 should be equal to a,
    xk should be equal to b,
    xi should be obtained from xi - 1 using any of two described operations (1 < i ≤ k). 

If there are multiple answers, print any of them.

Examples

Input
2 162

Output
YES
5
2 4 8 81 162 

Input
4 42

Output
NO

Input
100 40021

Output
YES
5
100 200 2001 4002 40021 

*/

#include <print>
#include <vector>
#include <algorithm>

typedef long long vlong;

using namespace std;

/*

Key Idea (Work Backward)
Going forward branches, so work backward from b to a—at any step, at most one reverse move applies:

    If b is even, divide by 2 (b / 2).
    Else if b % 10 == 1, strip the trailing 1 ((b - 1) / 10).
    Otherwise, stop—it's impossible.

Record each value while b > a. If you land on a, reverse the list and print YES, the count, and the sequence; otherwise print NO

*/

vector<vlong> solve(vlong a, vlong b)
{
	vector<vlong> path = { b };
	while (b > a)
	{
		if (b % 2 == 0)
			b /= 2;
		else if (b % 10 == 1)
			b = (b - 1) / 10;
		else
			break;
		path.push_back(b);
	}

	if (b != a)
		return {};

	reverse(path.begin(), path.end());
	return path;
}

int main()
{
	println("{}", solve(2, 162));
	println("{}", solve(4, 42));
	println("{}", solve(100, 40021));

	return 0;
}
