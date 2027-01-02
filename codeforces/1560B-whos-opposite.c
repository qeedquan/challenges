/*

Some number of people (this number is even) have stood in a circle. The people stand in the circle evenly. They are numbered clockwise starting from a person with the number 1. Each person is looking through the circle's center at the opposite person.

https://espresso.codeforces.com/6b8617eefe6a9e536ce94a0946526dfdae172df9.png

 A sample of a circle of 6 persons. The orange arrows indicate who is looking at whom.

You don't know the exact number of people standing in the circle (but this number is even, no doubt). It is known that the person with the number a is looking at the person with the number b (and vice versa, of course). What is the number associated with a person being looked at by the person with the number c? If, for the specified a, b, and c, no such circle exists, output -1.

Input

The first line contains one integer t (1≤t≤104) — the number of test cases. Then t test cases follow.

Each test case consists of one line containing three distinct integers a, b, c (1≤a,b,c≤108).

Output

For each test case output in a separate line a single integer d — the number of the person being looked at by the person with the number c in a circle such that the person with the number a is looking at the person with the number b. If there are multiple solutions, print any of them. Output −1 if there's no circle meeting the given conditions.

Example

Input

7
6 2 4
2 3 1
2 4 10
5 3 4
1 3 2
2 5 4
4 3 2

Output

8
-1
-1
-1
4
1
-1

Note

In the first test case, there's a desired circle of 8 people. The person with the number 6 will look at the person with the number 2 and the person with the number 8 will look at the person with the number 4.

In the second test case, there's no circle meeting the conditions. If the person with the number 2 is looking at the person with the number 3, the circle consists of 2 people because these persons are neighbors. But, in this case, they must have the numbers 1 and 2, but it doesn't meet the problem's conditions.

In the third test case, the only circle with the persons with the numbers 2 and 4 looking at each other consists of 4 people. Therefore, the person with the number 10 doesn't occur in the circle.

*/

#include <assert.h>
#include <stdlib.h>

/*

Key Idea
Two people standing opposite each other in an even circle of size n are always n / 2 steps apart:

    half = abs(a - b)
    n = 2 * half

When is it impossible (-1)?

    If a > n, b > n, or c > n (for example, a = 2, b = 3 gives half = 1, n = 2, so neither 2 nor 3 can exist in a circle of 2 people numbered 1 and 2).

Finding d (the person opposite c)

    If c <= half, add half: d = c + half.
    If c > half, subtract half: d = c - half.

*/

int
solve(int a, int b, int c)
{
	int h, n;

	h = abs(a - b);
	n = 2 * h;
	if (a > n || b > n || c > n)
		return -1;
	if (c <= h)
		return c + h;
	return c - h;
}

int
main()
{
	assert(solve(6, 2, 4) == 8);
	assert(solve(2, 3, 1) == -1);
	assert(solve(2, 4, 10) == -1);
	assert(solve(5, 3, 4) == -1);
	assert(solve(1, 3, 2) == 4);
	assert(solve(2, 5, 4) == 1);
	assert(solve(4, 3, 2) == -1);

	return 0;
}
