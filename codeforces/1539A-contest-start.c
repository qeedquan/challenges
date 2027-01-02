/*

There are n people participating in some contest, they start participating in x minutes intervals. That means the first participant starts at time 0, the second participant starts at time x, the third — at time 2⋅x, and so on.

Duration of contest is t minutes for each participant, so the first participant finishes the contest at time t, the second — at time t+x, and so on. When a participant finishes the contest, their dissatisfaction equals to the number of participants that started the contest (or starting it now), but haven't yet finished it.

Determine the sum of dissatisfaction of all participants.

Input

The first line contains a single integer k (1≤k≤1000) — the number of test cases.

Each of the next k lines contains three integers n, x, t (1≤n,x,t≤2⋅10^9) — the number of participants, the start interval and the contest duration.

Output

Print k lines, in the i-th line print the total dissatisfaction of participants in the i-th test case.

Example

Input
4
4 2 5
3 1 2
3 3 10
2000000000 1 2000000000

Output
5
3
3
1999999999000000000

Note

In the first example the first participant starts at 0 and finishes at time 5. By that time the second and the third participants start, so the dissatisfaction of the first participant is 2.

The second participant starts at time 2 and finishes at time 7. By that time the third the fourth participants start, so the dissatisfaction of the second participant is 2.

The third participant starts at 4 and finishes at 9. By that time the fourth participant starts, so the dissatisfaction of the third participant is 1.

The fourth participant starts at 6 and finishes at 11. By time 11 everyone finishes the contest, so the dissatisfaction of the fourth participant is 0.

In the second example the first participant starts at 0 and finishes at time 2. By that time the second participants starts, and the third starts at exactly time 2. So the dissatisfaction of the first participant is 2.

The second participant starts at time 1 and finishes at time 3. At that time the third participant is solving the contest.

*/

#include <assert.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))

typedef long long vlong;

/*

Participant i (0 ≤ i < n) starts at i ⋅ x and finishes at i ⋅ x + t. Any participant j > i who has started by i ⋅ x + t satisfies:

j ⋅ x ≤ i ⋅ x + t ⇒ j − i ≤ ⌊t / x⌋

Let m = min(n − 1, ⌊t / x⌋):

• The first n − m participants each have dissatisfaction m.
• The last m participants have dissatisfaction m − 1, m − 2, …, 0.

Formula:

ans = (n − m) ⋅ m + m ⋅ (m − 1) / 2

*/

vlong
solve(vlong n, vlong x, vlong t)
{
	vlong m;

	if (x == 0)
		return 0;

	m = min(n - 1, t / x);
	return (n - m) * m + m * (m - 1) / 2;
}

int
main()
{
	assert(solve(4, 2, 5) == 5);
	assert(solve(3, 1, 2) == 3);
	assert(solve(3, 3, 10) == 3);
	assert(solve(2000000000, 1, 2000000000) == 1999999999000000000);

	return 0;
}
