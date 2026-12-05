/*

There is a road, which can be represented as a number line.
You are located in the point 0 of the number line, and you want to travel from the point 0 to the point x, and back to the point 0.

You travel by car, which spends 1 liter of gasoline per 1 unit of distance travelled.
When you start at the point 0, your car is fully fueled (its gas tank contains the maximum possible amount of fuel).

There are n gas stations, located in points a1,a2,…,an.
When you arrive at a gas station, you fully refuel your car.
Note that you can refuel only at gas stations, and there are no gas stations in points 0 and x.

You have to calculate the minimum possible volume of the gas tank in your car
(in liters) that will allow you to travel from the point 0 to the point x and back to the point 0.

Input
The first line contains one integer t (1≤t≤1000) — the number of test cases.

Each test case consists of two lines:

the first line contains two integers n and x (1≤n≤50; 2≤x≤100);
the second line contains n integers a1,a2,…,an (0<a1<a2<⋯<an<x).

Output
For each test case, print one integer —
the minimum possible volume of the gas tank in your car that will allow you to travel from the point 0 to the point x and back.

Example
Input
3
3 7
1 2 5
3 6
1 2 5
1 10
7

Output
4
3
7
Note
In the first test case of the example, if the car has a gas tank of 4 liters, you can travel to x and back as follows:

travel to the point 1, then your car's gas tank contains 3 liters of fuel;
refuel at the point 1, then your car's gas tank contains 4 liters of fuel;
travel to the point 2, then your car's gas tank contains 3 liters of fuel;
refuel at the point 2, then your car's gas tank contains 4 liters of fuel;
travel to the point 5, then your car's gas tank contains 1 liter of fuel;
refuel at the point 5, then your car's gas tank contains 4 liters of fuel;
travel to the point 7, then your car's gas tank contains 2 liters of fuel;
travel to the point 5, then your car's gas tank contains 0 liters of fuel;
refuel at the point 5, then your car's gas tank contains 4 liters of fuel;
travel to the point 2, then your car's gas tank contains 1 liter of fuel;
refuel at the point 2, then your car's gas tank contains 4 liters of fuel;
travel to the point 1, then your car's gas tank contains 3 liters of fuel;
refuel at the point 1, then your car's gas tank contains 4 liters of fuel;
travel to the point 0, then your car's gas tank contains 3 liters of fuel.

*/

#include <assert.h>
#include <stdio.h>

#define nelem(x) (sizeof(x) / sizeof(x[0]))
#define max(a, b) (((a) > (b)) ? (a) : (b))

/*

There are no gas stations at x, so the car must drive from a_n to x and immediately turn around back to a_n without refueling in between—that stretch takes 2 * (x - a_n) liters.
Every other segment is driven one-way between full tank refills: a_1 - 0, a_2 - a_1, ..., a_n - a_{n-1}.
The answer is the maximum of all single-leg distances and 2 * (x - a_n)

*/

int
solve(int *a, size_t n, int x)
{
	size_t i;
	int r;

	if (n == 0)
		return 0;

	r = a[0];
	for (i = 1; i < n; i++)
		r = max(r, a[i] - a[i - 1]);
	r = max(r, 2 * (x - a[n - 1]));

	return r;
}

int
main()
{
	int a1[] = { 1, 2, 5 };
	int a2[] = { 1, 2, 5 };
	int a3[] = { 7 };

	assert(solve(a1, nelem(a1), 7) == 4);
	assert(solve(a2, nelem(a2), 6) == 3);
	assert(solve(a3, nelem(a3), 10) == 7);

	return 0;
}
