/*

You are given two positive integers x and y.

You are allowed to perform the following operation any number of times (possibly zero):

Choose any positive integer z such that z divides x;
Set x:=xz.
Determine whether you can make x exactly equal to y using this operation.

Input
The first line of the input contains a single integer t (1≤t≤10^4) — the number of test cases. The description of each test case follows.

The only line of each test case contains two space-separated integers x and y (1≤x,y≤100).

Output
For each test case, print "YES" if you can make x exactly equal to y and "NO" otherwise.

You can output "YES" and "NO" in any case (for example, strings "yEs", "yes" and "Yes" will be recognized as a positive response).

Example

Input
3
12 2
6 7
99 79

Output
YES
NO
NO

Note
For the first test case,

Choosing z=2 makes x=122=6
Choosing z=3 makes x=63=2
Thus, we can make x=y. Hence, output YES.

For the second test case, it can be shown that it is impossible to make x equal to y.

*/

#include <assert.h>

/*

If x % y == 0: Pick z = x / y once and set x = x / z = y. If x == y, zero operations are needed.
Otherwise: Every value x can become is a divisor of the starting x and at most x itself, so y is unreachable.

*/

bool
solve(int x, int y)
{
	return (y && !(x % y));
}

int
main()
{
	assert(solve(12, 2) == true);
	assert(solve(6, 7) == false);
	assert(solve(99, 79) == false);

	return 0;
}
