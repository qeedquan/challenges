/*

Monocarp runs a company. Consider the work of his company over the next k months.
In the first month, the company has x employees, not counting Monocarp himself, and y projects need to be completed.
In each next month, both the number of employees and the number of projects increase by 1.

In other words, in month i (0≤i<k), the company has x+i employees and needs to complete y+i projects.

In each month, Monocarp distributes the projects among the employees. Each employee must receive the same number of projects, and each project can be assigned to at most one employee. Monocarp completes all unassigned projects himself. He always chooses a distribution that makes him complete as few projects as possible.

In particular, if in some month there are a employees and b projects, then Monocarp assigns exactly ⌊ba⌋ projects to each employee, and he completes bmoda projects himself.

Find the total number of projects that Monocarp will complete himself over the next k months.

Input
The first line contains an integer t — the number of test cases (1≤t≤10^4).

Each test case consists of one line containing three integers x, y, and k (1≤x≤y≤10^6; 1≤k≤10^12).

Additional constraint on the input:
the sum of y over all test cases does not exceed 10^6.
Output
For each test case, output one integer — the total number of projects that Monocarp will complete himself over k
 months.

Example

Input
7
1 1 1
3 10 2
3 8 6
7 20 1
10 25 100
8 36 17
1 999900 1000000000000

Output
0
4
18
6
1425
110
999898177699820694

Note
In the first test case, the only employee completes the only project, so Monocarp is left with no projects.

In the second test case, in the first month, 10 projects are distributed among 3 employees: each gets 3 projects, and Monocarp completes 1 project.
In the second month, 11 projects are distributed among 4 employees: each gets 2 projects, and Monocarp completes 3 projects. The answer is 1+3=4.

In the third test case, the number of projects completed by Monocarp in the six months is 2, 1, 0, 5, 5, and 5, respectively. Their sum is 2+1+0+5+5+5=18.

*/

#include <assert.h>

typedef long long vlong;

vlong
min(vlong a, vlong b)
{
	return (a < b) ? a : b;
}

vlong
max(vlong a, vlong b)
{
	return (a > b) ? a : b;
}

/*

Constraint:
x <= y always

For i >= y, the number of projects is y + i and the number of employees is x + i, where x + i <= y + i < 2(x + i) (since x >= 1).
Thus floor((y + i) / (x + i)) = 1, and the remainder is simply:
(y + i) - (x + i) = y - x

Because k can be up to 10^12 while y <= 10^6, you can loop directly over the first min(k, y) months and multiply (y - x) by max(0, k - y) for the remaining months:

*/

vlong
solve(vlong x, vlong y, vlong k)
{
	vlong i, r;

	r = 0;
	for (i = 0; i < min(y, k); i++)
		r += (y + i) % (x + i);
	r += max(k - y, 0) * (y - x);
	return r;
}

int
main()
{
	assert(solve(1, 1, 1) == 0);
	assert(solve(3, 10, 2) == 4);
	assert(solve(3, 8, 6) == 18);
	assert(solve(7, 20, 1) == 6);
	assert(solve(10, 25, 100) == 1425);
	assert(solve(8, 36, 17) == 110);
	assert(solve(1, 999900, 1000000000000) == 999898177699820694);

	return 0;
}
