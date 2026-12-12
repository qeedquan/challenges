/*

Maxim and Nikita are working together on a project consisting of n lines of code.

Maxim starts working immediately and writes at a speed of x lines per hour until the very end.

Nikita has two options:

not use AI and write from the very beginning at a speed of y lines per hour;
spend z hours first setting up an AI agent, writing nothing during that time, and then write at a speed of 10⋅y lines per hour.
Nikita makes this choice before work begins and does not change it later.

While Nikita is setting up the AI, he does not write any code at all, but Maxim continues working at the speed of x lines per hour.

The project is considered completed as soon as Maxim and Nikita together have written at least n lines of code.
If the project can be completed before the AI setup ends, then the work ends at that moment.

Time is measured using full hours: if a project is completed in the middle of an hour, this hour is counted fully.

Nikita chooses whether to use AI or not.

Determine the minimum number of full hours after which the project will be completed.

Input
Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤100). The description of the test cases follows.

The only line of each test case contains four integers n, x, y, and z (1≤n,x,y,z≤10000) —
the number of lines in the project, Maxim's speed, Nikita's speed without AI, and the AI setup time, respectively.

Output
For each test case, output one integer — the minimum number of full hours after which the project will be completed if Nikita acts optimally.

Example
Input
10
1 1 1 1
2 1 1 5
3 1 1 1
110 10 9 1
54 14 1 1
30 8 1 13
6 2 1 3
82 4 5 7
200 3 2 4
76 211 743 432

Output
1
1
2
2
3
4
2
8
13
1

Note
In the first example, without using AI, Nikita and Maxim will write 2 lines of code in 1 hour, and since the project requires only 1 line to finish, it will be completed in 1 hour.

In the fourth example, Nikita spends the first hour setting up the AI, while Maxim writes 10 lines during that time,
and then during the next hour 10+9⋅10=100 lines of code are written, so the whole project can be completed in 2 hours.

*/

#include <assert.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))

typedef long long vlong;

vlong
ceildiv(vlong a, vlong b)
{
	return (a + b - 1) / b;
}

/*

Compare the minimum full hours under both options and take min(no_ai, with_ai):

1. Without AI:
Combined speed is x + y lines/hour.
hours_no_ai = ceil(n / (x + y))

2. With AI:
- If n <= z * x, Maxim finishes alone during the setup window in ceil(n / x) full hours.
- Otherwise, after z hours there are n - z * x lines left, and the combined speed becomes x + 10 * y lines/hour:
hours_ai = z + ceil((n - z * x) / (x + 10 * y))

*/

vlong
solve(vlong n, vlong x, vlong y, vlong z)
{
	vlong noai, withai, rem;

	noai = ceildiv(n, x + y);
	if (n <= z * x) {
		withai = ceildiv(n, x);
	} else {
		rem = n - z * x;
		withai = z + ceildiv(rem, x + 10 * y);
	}
	return min(noai, withai);
}

int
main()
{
	assert(solve(1, 1, 1, 1) == 1);
	assert(solve(2, 1, 1, 5) == 1);
	assert(solve(3, 1, 1, 1) == 2);
	assert(solve(110, 10, 9, 1) == 2);
	assert(solve(54, 14, 1, 1) == 3);
	assert(solve(30, 8, 1, 13) == 4);
	assert(solve(6, 2, 1, 3) == 2);
	assert(solve(82, 4, 5, 7) == 8);
	assert(solve(200, 3, 2, 4) == 13);
	assert(solve(76, 211, 743, 432) == 1);

	return 0;
}
