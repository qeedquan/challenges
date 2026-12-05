/*

You are given two positive integers a and b.

In one move, you can change a in the following way:

Choose any positive odd integer x (x>0) and replace a with a+x;
choose any positive even integer y (y>0) and replace a with a−y.
You can perform as many such operations as you want. You can choose the same numbers x and y in different moves.

Your task is to find the minimum number of moves required to obtain b from a.
It is guaranteed that you can always obtain b from a.

You have to answer t independent test cases.

Input
The first line of the input contains one integer t (1≤t≤10^4) — the number of test cases.

Then t test cases follow.
Each test case is given as two space-separated integers a and b (1≤a,b≤10^9).

Output
For each test case, print the answer — the minimum number of moves required to obtain b from a if you can perform any number of moves described in the problem statement.
It is guaranteed that you can always obtain b from a.

Example
Input
5
2 3
10 10
2 4
7 4
9 3

Output
1
0
2
2
1

Note
In the first test case, you can just add 1.

In the second test case, you don't need to do anything.

In the third test case, you can add 1 two times.

In the fourth test case, you can subtract 4 and add 1.

In the fifth test case, you can just subtract 6.

*/

#include <assert.h>
#include <stdlib.h>

typedef long long vlong;

/*

Let diff = b - a:
- diff == 0: Already there -> 0 moves.
- diff > 0 (need to increase a):
  - If diff is odd, add diff in one move -> 1 move.
  - If diff is even, add an odd number first (say diff + 1), then subtract 1 (even) -> 2 moves.
- diff < 0 (need to decrease a):
  - If diff is even, subtract |diff| in one move -> 1 move.
  - If diff is odd, subtract an even number first (say |diff| + 1), then add 1 (odd) -> 2 moves.

*/

vlong
solve(vlong a, vlong b)
{
	vlong d;

	if (a == b)
		return 0;

	d = llabs(a - b);
	if (b > a)
		return (d & 1) ? 1 : 2;
	return !(d & 1) ? 1 : 2;
}

int
main()
{
	assert(solve(2, 3) == 1);
	assert(solve(10, 10) == 0);
	assert(solve(2, 4) == 2);
	assert(solve(7, 4) == 2);
	assert(solve(9, 3) == 1);

	return 0;
}
