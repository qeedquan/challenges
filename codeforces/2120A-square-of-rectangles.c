/*

Aryan is an ardent lover of squares but a hater of rectangles (Yes, he knows all squares are rectangles). But Harshith likes to mess with Aryan. Harshith gives Aryan three rectangles of sizes l1×b1, l2×b2, and l3×b3 such that l3≤l2≤l1 and b3≤b2≤b1. Aryan, in order to defeat Harshith, decides to arrange these three rectangles to form a square such that no two rectangles overlap and the rectangles are aligned along edges. Rotating rectangles is not allowed. Help Aryan determine if he can defeat Harshith.

Input
Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤100). The description of the test cases follows.

Each test case contains a single line with 6 space-separated integers l1,b1,l2,b2,l3, and b3 (1≤l3≤l2≤l1≤100, 1≤b3≤b2≤b1≤100) — the dimensions of the three rectangles.

Output
For each testcase, print "YES" if the rectangles can be arranged to form a square; otherwise, "NO".

You can output the answer in any case (upper or lower). For example, the strings "yEs", "yes", "Yes", and "YES" will be recognized as positive responses.

Example
Input
5
100 100 10 10 1 1
5 3 5 1 5 1
2 3 1 2 1 1
8 5 3 5 3 3
3 3 3 3 2 1

Output
NO
YES
YES
NO
NO

Note
In the second test case, the three rectangles 5×3, 5×1, and 5×1 can be arranged as follows to form a square.

https://espresso.codeforces.com/1d9464d4f577e3d9c6bf987d26fea814cf98ee12.png

In the fourth test case, it can be proven that the rectangles can't be arranged to form a square with the given constraints.

*/

#include <assert.h>
#include <stdio.h>
#include <string.h>

typedef long long vlong;

/*

Because rectangles cannot be rotated and must align along edges, a square of side length S formed by three rectangles can only happen in a few clean ways:
1. All three stacked vertically (same width S, heights sum to S):
    • l₁ = l₂ = l₃ = S and b₁ + b₂ + b₃ = S.
2. All three placed side-by-side horizontally (same height S, widths sum to S):
    • b₁ = b₂ = b₃ = S and l₁ + l₂ + l₃ = S.
3. One large rectangle plus two smaller ones filling the remaining strip (assuming l₁ is the largest width or b₁ is the largest height):
    • Vertical split: Rectangle 1 has width l₁ and height b₁ (with S = l₁). The remaining strip has width l₁ and height S - b₁. Rectangles 2 and 3 sit side-by-side in that strip if l₂ + l₃ = l₁ and b₂ = b₃ = S - b₁.
    • Horizontal split: Rectangle 1 has width l₁ and height b₁ (with S = b₁). The remaining strip has width S - l₁ and height b₁. Rectangles 2 and 3 stack vertically in that strip if b₂ + b₃ = b₁ and l₂ = l₃ = S - l₁.
(Note: Because l₃ ≤ l₂ ≤ l₁ and b₃ ≤ b₂ ≤ b₁, the first rectangle is always the largest in both dimensions, so checking the cases anchored on rectangle 1—or checking all permutations/split orientations—handles the layout cleanly.)
*/

const char *
solve(vlong l1, vlong b1, vlong l2, vlong b2, vlong l3, vlong b3)
{
	vlong s1, s2, s3, s4;

	// 1. Three stacked vertically: width = l1 == l2 == l3 == S, sum(b) == S
	s1 = l1;
	if (l2 == s1 && l3 == s1 && b1 + b2 + b3 == s1)
		return "YES";

	// 2. Three placed horizontally: height = b1 == b2 == b3 == S, sum(l) == S
	s2 = b1;
	if (b2 == s2 && b3 == s2 && l1 + l2 + l3 == s2)
		return "YES";

	// 3. Rect 1 on top (height b1, width l1), rect 2 & 3 side-by-side below
	s3 = l1;
	if (b1 < s3 && b2 == s3 - b1 && b3 == s3 - b1 && l2 + l3 == s3)
		return "YES";

	// 4. Rect 1 on left (width l1, height b1), rect 2 & 3 stacked on right
	s4 = b1;
	if (l1 < s4 && l2 == s4 - l1 && l3 == s4 - l1 && b2 + b3 == s4)
		return "YES";

	return "NO";
}

void
test(vlong l1, vlong b1, vlong l2, vlong b2, vlong l3, vlong b3, const char *expected)
{
	const char *result;

	result = solve(l1, b1, l2, b2, l3, b3);
	puts(result);
	assert(!strcmp(result, expected));
}

int
main()
{
	test(100, 100, 10, 10, 1, 1, "NO");
	test(5, 3, 5, 1, 5, 1, "YES");
	test(2, 3, 1, 2, 1, 1, "YES");
	test(8, 5, 3, 5, 3, 3, "NO");
	test(3, 3, 3, 3, 2, 1, "NO");

	return 0;
}
