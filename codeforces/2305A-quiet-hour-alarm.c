/*

Tanya sets an alarm so she won't sleep through midnight on New Year's Eve. The first ring is scheduled for minute a.

The quiet hour lasts from minute l to minute r, inclusive. If a ring is scheduled for any of these minutes, it is postponed until minute r+1.

Only when the alarm actually rings does it schedule the next ring for exactly d minutes later.

Minute numbers keep increasing, even after midnight. At what minute will the alarm ring for the k-th time?

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤10^3). The description of the test cases follows.

The only line of each test case contains five integers a, d, l, r, and k (0≤a≤1000, 1≤d≤100, 0≤l≤r≤1000, 1≤k≤100). Here, a and d are the alarm settings, l and r are the first and last minutes of the quiet hour, and k is the ring number.

Output

For each test case, print the minute when the alarm rings for the k-th time.

Example

Input
7
2 3 5 8 4
4 2 3 5 3
1 10 3 5 3
0 1 0 0 1
7 2 1 5 2
2 3 1 3 2
0 1 0 1000 1

Output
15
10
21
1
9
7
1001

Note

In the first test case, the alarm rings at minute 2. Its next ring is set for minute 5. This is the first minute of the quiet hour, so the alarm rings at minute 9 instead. Three minutes later it rings again, at minute 12. The fourth ring is at minute 15.

In the second test case, the first ring is set for minute 4, during the quiet hour. The alarm rings at minute 6 instead, then at minutes 8 and 10.

In the third test case, all three rings fall outside the quiet hour. The alarm rings at minutes 1, 11, and 21.

*/

#include <assert.h>

/*

Because the constraint on k is small (1 ≤ k ≤ 100), you can directly simulate the process step-by-step in O(k) time per test case:

    Set the current scheduled time curr = a.
    Repeat k times:
        Check if l <= curr <= r. If so, update curr = r + 1.
        Record curr as the time of this ring.
        If more rings remain, set curr = curr + d.
    Print the time of the k-th ring.

*/

int
solve(int a, int d, int l, int r, int k)
{
	int c, i;

	c = a;
	for (i = 0; i < k; i++) {
		if (l <= c && c <= r)
			c = r + 1;
		if (i < k - 1)
			c += d;
	}
	return c;
}

int
main()
{
	assert(solve(2, 3, 5, 8, 4) == 15);
	assert(solve(4, 2, 3, 5, 3) == 10);
	assert(solve(1, 10, 3, 5, 3) == 21);
	assert(solve(0, 1, 0, 0, 1) == 1);
	assert(solve(7, 2, 1, 5, 2) == 9);
	assert(solve(2, 3, 1, 3, 2) == 7);
	assert(solve(0, 1, 0, 1000, 1) == 1001);

	return 0;
}
