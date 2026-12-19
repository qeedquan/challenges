/*

Initially, you have the array a consisting of one element 1 (a=[1]).

In one move, you can do one of the following things:

Increase some (single) element of a by 1 (choose some i from 1 to the current length of a and increase ai by one);
Append the copy of some (single) element of a to the end of the array (choose some i from 1 to the current length of a and append ai to the end of the array).
For example, consider the sequence of five moves:

You take the first element a1, append its copy to the end of the array and get a=[1,1].
You take the first element a1, increase it by 1 and get a=[2,1].
You take the second element a2, append its copy to the end of the array and get a=[2,1,1].
You take the first element a1, append its copy to the end of the array and get a=[2,1,1,2].
You take the fourth element a4, increase it by 1 and get a=[2,1,1,3].
Your task is to find the minimum number of moves required to obtain the array with the sum at least n.

You have to answer t independent test cases.

Input
The first line of the input contains one integer t (1≤t≤1000) — the number of test cases. Then t test cases follow.

The only line of the test case contains one integer n (1≤n≤10^9) — the lower bound on the sum of the array.

Output
For each test case, print the answer: the minimum number of moves required to obtain the array with the sum at least n.

Example

Input
5
1
5
42
1337
1000000000

Output
0
3
11
72
63244

*/

#include <assert.h>
#include <math.h>

#define sqr(x) ((x) * (x))

typedef long long vlong;

/*

The minimum number of moves to get an array sum of at least n starting from [1] is 2*ceil(sqrt(n)) - 2 (or equivalently, if x = floor(sqrt(n)), (x - 1) + ceil(n / x) - 1).

How It Works

* Optimal strategy: First increment your single element 1 up to some value x in x - 1 moves. Then copy that x repeatedly until the sum reaches at least n, which takes ceil(n / x) - 1 copy moves (since the initial x already counts as 1 copy).
* Why sqrt(n): Total moves for a given x is (x - 1) + ceil(n / x) - 1. By AM-GM / balance of operations, picking x approximately sqrt(n) minimizes the sum of increments and copies.

*/

vlong
solve(vlong n)
{
	vlong p, x;

	if (n < 1)
		return 0;

	x = sqrt(n);
	while (sqr(x + 1) <= n)
		x += 1;
	while (sqr(x) > n)
		x -= 1;

	p = (n + x - 1) / x;
	return (x - 1) + (p - 1);
}

int
main()
{
	assert(solve(1) == 0);
	assert(solve(5) == 3);
	assert(solve(42) == 11);
	assert(solve(1337) == 72);
	assert(solve(1000000000) == 63244);

	return 0;
}
