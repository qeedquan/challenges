/*

During a geometry lesson, Iskander got very bored, so he decided to draw in Yura's notebook. To do this, he took a row and drew horizontal lines on it. Some lines are long, some are short, and some parts of the page remain empty.

The page is represented by a string s, where the character '*' denotes an empty part of the paper, and the character '#' denotes one centimeter of a drawn line. A continuous sequence of '#' characters forms a single line.

Yura decided to erase all the lines and made Iskander help him: they will erase one of the lines from both ends simultaneously.

Each second, Iskander erases 1 centimeter from the right end of the line, and Yura erases 1 centimeter from the left end.
If the current length of the line is 1 or 2 centimeters, then in the next second it is erased completely, and the process ends.
Yura wants to choose a line so that, together with Iskander, they erase it for as long as possible. Help him determine this maximum time. If there are no lines on the page, the answer is 0 seconds.

Input
The first line contains a single integer t (1≤t≤2500) — the number of test cases.

The first line of each test case contains an integer n (1≤n≤10) — the length of the string s.

The second line of each test case contains a string s of length n, consisting of characters '#' and '*'.

Output
For each test case, output a single integer — the maximum time required to erase a line.

Example

Input
5
7
#*##*##
8
########
8
********
8
#*****##
6
*#####

Output
1
4
0
1
3

*/

#include <assert.h>
#include <string.h>

#define max(a, b) (((a) > (b)) ? (a) : (b))

/*

The answer for that block is ceil(L / 2), or (L + 1) // 2 using integer division. Across the whole string, take the maximum over all contiguous '#' segments (or 0 if there are none).
You can read the full problem statement on Codeforces 2244A.

How It Works

- Each second, 1 character is removed from the left end and 1 from the right end (2 total per step, unless only 1 remains).
- Length 1 or 2 takes 1 second to finish erasing.
- Length 3 or 4 takes 2 seconds.
- In general, a segment of length L takes (L + 1) // 2 seconds.
- Since you only erase one chosen line, you only care about the longest contiguous run of '#' in s.

*/

int
solve(const char *input)
{
	int result;
	int current;

	result = 0;
	for (current = 0; *input; input++) {
		if (*input == '#') {
			current += 1;
			result = max(result, (current + 1) / 2);
		} else
			current = 0;
	}
	return result;
}

int
main()
{
	assert(solve("#*##*##") == 1);
	assert(solve("########") == 4);
	assert(solve("********") == 0);
	assert(solve("#*****##") == 1);
	assert(solve("*#####") == 3);

	return 0;
}
