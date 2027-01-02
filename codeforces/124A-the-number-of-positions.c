/*

Petr stands in line of n people, but he doesn't know exactly which position he occupies. He can say that there are no less than a people standing in front of him and no more than b people standing behind him. Find the number of different positions Petr can occupy.

Input

The only line contains three integers n, a and b (0 ≤ a, b < n ≤ 100).

Output

Print the single number — the number of the sought positions.

Examples

Input
3 1 1

Output
2

Input
5 2 3

Output
3

Note

The possible positions in the first sample are: 2 and 3 (if we number the positions starting with 1).

In the second sample they are 3, 4 and 5.

*/

#include <assert.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))

/*

The answer is min(n - a, b + 1) (equivalently n - max(a + 1, n - b) + 1).

Why it works

Number positions 1 through n from front to back:
- At least a people in front of Petr implies position i >= a + 1.
- At most b people behind Petr implies n - i <= b, so i >= n - b.
- Combined lower bound: i_min = max(a + 1, n - b).
- Upper bound: i_max = n.
Counting integers from i_min to n gives:
n - max(a + 1, n - b) + 1 = min(n - a, b + 1)

*/

int
solve(int n, int a, int b)
{
	return min(n - a, b + 1);
}

int
main()
{
	assert(solve(3, 1, 1) == 2);
	assert(solve(5, 2, 3) == 3);

	return 0;
}
