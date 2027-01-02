/*

You have a fraction a/b. You need to find the first occurrence of digit c into decimal notation of the fraction after decimal point.

Input

The first contains three single positive integers a, b, c (1 ≤ a < b ≤ 10^5, 0 ≤ c ≤ 9).

Output

Print position of the first occurrence of digit c into the fraction. Positions are numbered from 1 after decimal point. It there is no such position, print -1.

Examples
Input
1 2 0

Output
2

Input
2 3 7

Output
-1

Note

The fraction in the first example has the following decimal notation: 1/2 = 0.500(0). The first zero stands on second position.

The fraction in the second example has the following decimal notation: 2/3 = 0.666(6). There is no digit 7 in decimal notation of the fraction. 

*/

#include <cassert>
#include <climits>
#include <vector>

using namespace std;

/*

How to Solve It
Simulate long division digit by digit, tracking remainders so you stop as soon as you enter a cycle:

    Initialize rem = a % b, pos = 1, and a visited set/array (for 0 to b - 1).
    Loop while rem > 0 (or while pos <= b / until rem repeats):
        If rem is already in visited, the decimal repeats forever and c won't appear—break and output -1.
        Mark rem as visited.
        rem *= 10
        digit = rem // b
        If digit == c, print pos and exit.
        rem %= b
        pos += 1
    Handle trailing zeros: if the loop ends because rem == 0 (terminating decimal) and you haven't printed an answer yet, check c == 0—if so, print pos; otherwise print -1.

*/

int solve(int a, int b, int c)
{
	if (a < 1 || b < 1 || c < 0)
		return -1;

	vector<bool> seen(b, false);

	int r = a % b;
	for (int p = 1; p < INT_MAX; p++)
	{
		if (r == 0)
			return (c == 0) ? p : -1;

		if (seen[r])
			return -1;
		seen[r] = true;

		r *= 10;
		if (r / b == c)
			return p;
		r %= b;
	}
	return -1;
}

int main()
{
	assert(solve(1, 2, 0) == 2);
	assert(solve(2, 3, 7) == -1);

	return 0;
}
