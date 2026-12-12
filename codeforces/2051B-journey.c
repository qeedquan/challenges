/*

Monocarp decided to embark on a long hiking journey.

He decided that on the first day he would walk a kilometers, on the second day he would walk b kilometers, on the third day he would walk c kilometers, on the fourth day, just like on the first, he would walk a kilometers, on the fifth day, just like on the second, he would walk b kilometers, on the sixth day, just like on the third, he would walk c kilometers, and so on.

Monocarp will complete his journey on the day when he has walked at least n kilometers in total. Your task is to determine the day on which Monocarp will complete his journey.

Input
The first line contains one integer t (1≤t≤10^4) — the number of test cases.

Each test case consists of one line containing four integers n, a, b, c (1≤n≤10^9; 1≤a,b,c≤10^6).

Output
For each test case, output one integer — the day on which Monocarp will have walked at least n kilometers in total and will complete his journey.

Example
Input
4
12 1 5 3
6 6 7 4
16 3 4 1
1000000000 1 1 1

Output
5
1
6
1000000000

Note
In the first example, over the first four days, Monocarp will cover 1+5+3+1=10 kilometers.
On the fifth day, he will cover another 5 kilometers, meaning that in total over five days he will have covered 10+5=15 kilometers.
Since n=12, Monocarp will complete his journey on the fifth day.

In the second example, Monocarp will cover 6 kilometers on the first day.
Since n=6, Monocarp will complete his journey on the very first day.

In the third example, Monocarp will cover 3+4+1+3+4+1=16 kilometers over the first six days.
Since n=16, Monocarp will complete his journey on the sixth day.

*/

#include <assert.h>

typedef long long vlong;

/*

1. Let s = a + b + c be the distance covered in one full 3-day cycle.
2. Compute how many full cycles fit before reaching n: cycles = n / s (integer division).
3. Subtract cycles * s from n to get rem (remaining distance).
4. Start with days = cycles * 3. If rem > 0, add 1 day and subtract a; if rem is still > 0, add 1 day and subtract b; if still > 0, add 1 more day for c

*/

vlong
solve(vlong n, vlong a, vlong b, vlong c)
{
	vlong total, cycles, days, rem;

	total = a + b + c;
	if (total == 0)
		return 0;

	cycles = n / total;
	days = cycles * 3;
	rem = n - (cycles * total);

	if (rem > 0) {
		days += 1;
		rem -= a;
	}

	if (rem > 0) {
		days += 1;
		rem -= b;
	}

	if (rem > 0)
		days += 1;

	return days;
}

int
main()
{
	assert(solve(12, 1, 5, 3) == 5);
	assert(solve(6, 6, 7, 4) == 1);
	assert(solve(16, 3, 4, 1) == 6);
	assert(solve(1000000000, 1, 1, 1) == 1000000000);

	return 0;
}
