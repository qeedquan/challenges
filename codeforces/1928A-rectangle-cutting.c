/*

Bob has a rectangle of size a×b. He tries to cut this rectangle into two rectangles with integer sides by making a cut parallel to one of the sides of the original rectangle. Then Bob tries to form some other rectangle from the two resulting rectangles, and he can rotate and move these two rectangles as he wishes.

Note that if two rectangles differ only by a 90∘ rotation, they are considered the same. For example, the rectangles 6×4 and 4×6 are considered the same.

Thus, from the 2×6 rectangle, another rectangle can be formed, because it can be cut into two 2×3 rectangles, and then these two rectangles can be used to form the 4×3 rectangle, which is different from the 2×6 rectangle.

https://espresso.codeforces.com/60071105ef143879fcc04fda9f462c25cc624afd.png

However, from the 2×1 rectangle, another rectangle cannot be formed, because it can only be cut into two rectangles of 1×1, and from these, only the 1×2 and 2×1 rectangles can be formed, which are considered the same.

https://espresso.codeforces.com/49e8a50432d6007c1db52e5e954ae3156ec06777.png

Help Bob determine if he can obtain some other rectangle, or if he is just wasting his time.

Input

Each test consists of multiple test cases. The first line contains a single integer t (1≤t≤104) — the number of test cases. This is followed by the description of the test cases.

The single line of each test case contains two integers a and b (1≤a,b≤109) — the size of Bob's rectangle.

Output

For each test case, output "Yes" if Bob can obtain another rectangle from the a×b rectangle. Otherwise, output "No".

You can output the answer in any case (upper or lower). For example, the strings "yEs", "yes", "Yes", and "YES" will be recognized as positive answers.

Example

Input
7
1 1
2 1
2 6
3 2
2 2
2 4
6 3

Output
No
No
Yes
Yes
Yes
Yes
No

Note

In the first test case, the 1×1 rectangle cannot be cut into two rectangles, so another rectangle cannot be obtained from it.

In the fourth test case, the 3×2 rectangle can be cut into two 3×1 rectangles, and from these, the 1×6 rectangle can be formed.

In the fifth test case, the 2×2 rectangle can be cut into two 1×2 rectangles, and from these, the 1×4 rectangle can be formed.

*/

#include <assert.h>
#include <string.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))
#define max(a, b) (((a) > (b)) ? (a) : (b))

typedef long long vlong;

/*

Condition

You get Yes if either of these holds:
1. a is even and (a / 2, b) is not the same rectangle as (a, b) (i.e., a / 2 != b when comparing unordered pairs, or simply checking the two candidate rectangles (a/2, 2b) and (2a, b/2)).
2. b is even and (2a, b / 2) is different from (a, b).

Why it works

- Cutting along side a (when a is even) produces two (a/2) x b pieces, which can be joined along b into (a/2) x (2b). That's only trivial (same rectangle up to rotation) if {(a/2), 2b} = {a, b}, which happens when a/2 = b (since a,b >= 1).
- Symmetrically, cutting along side b (when b is even) produces (2a) x (b/2), which is only trivial if b/2 = a.
- If both a and b are odd, you can't make an integer cut into two equal halves to reassemble a new rectangle.

*/

const char *
solve(vlong a, vlong b)
{
	vlong x, y;

	if (a % 2 == 0) {
		x = a / 2;
		y = b * 2;
		if (min(x, y) != min(a, b) || max(x, y) != max(a, b))
			return "Yes";
	}
	if (b % 2 == 0) {
		x = a * 2;
		y = b / 2;
		if (min(x, y) != min(a, b) || max(x, y) != max(a, b))
			return "Yes";
	}
	return "No";
}

void
test(vlong a, vlong b, const char *r)
{
	assert(!strcmp(solve(a, b), r));
}

int
main()
{
	test(1, 1, "No");
	test(2, 1, "No");
	test(2, 6, "Yes");
	test(3, 2, "Yes");
	test(2, 2, "Yes");
	test(2, 4, "Yes");
	test(6, 3, "No");

	return 0;
}
