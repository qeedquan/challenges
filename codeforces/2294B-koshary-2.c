/*

Yousef starts at coordinate 0 on an infinite number line. There is a plate of Koshary at the coordinate x. Yousef wants to reach this plate using exactly k jumps.

In each jump i (1≤i≤k), Yousef chooses a step length di∈{1,2,3} and moves from his current coordinate p to p+di. However, Yousef cannot use the same step length in two consecutive jumps; formally, di≠di+1 must hold for all 1≤i≤k−1.

Given x and k, determine whether there exists a valid sequence of jumps of k jumps d1,d2,…,dk such that Yousef can reach the plate of Koshary at the coordinate x.

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤104). The description of the test cases follows.

The only line of each test case contains two integers x and k (1≤x,k≤10^9) — the target coordinate and the required number of jumps.

Output

For each test case, output "YES" if Yousef can reach the plate of Koshary while satisfying the conditions, and "NO" otherwise.

You can output the answer in any case (upper or lower). For example, the strings "yEs", "yes", "Yes", and "YES" will be recognized as positive responses.

Example

Input
9
3 1
2 2
6 3
7 3
9 3
6 4
12 5
13 5
10 8

Output
YES
NO
YES
YES
NO
YES
YES
YES
NO

Note

In the first test case, Yousef can reach x=3 in k=1 jump by choosing d1=3 (0->3).

In the second test case, it is impossible for Yousef to reach x=2 in k=2 jumps without using the same step length twice in a row.

In the third test case, one valid sequence of k=3 jumps to reach x=6 is d=[1,2,3] (0->1->3->6).

In the fourth test case, one valid sequence of k=3 jumps to reach x=7 is d=[2,3,2] (0->2->5->7). Notice that d1=d3=2 is allowed because those jumps are not consecutive.

*/

#include <assert.h>
#include <stdio.h>
#include <string.h>

/*

Minimum and Maximum Reachable Distance

Because you cannot repeat the same jump length twice in a row, your total distance x is strictly bounded by alternating patterns:

• Minimum sum (min_x): Alternate 1 and 2 starting with 1 (1, 2, 1, 2, …), giving min_x = ⌊3k/2⌋ (or 3k/2 if k is even, and (3k−1)/2 if k is odd).

• Maximum sum (max_x): Alternate 3 and 2 starting with 3 (3, 2, 3, 2, …), giving max_x = ⌈5k/2⌉ (or 5k/2 if k is even, and (5k+1)/2 if k is odd).

Solution Condition

• Special case (k = 1): You can only make a single jump of 1, 2, or 3, so the answer is YES if and only if 1 ≤ x ≤ 3.

• General case (k ≥ 2): Every integer x between min_x and max_x inclusive can be constructed without repeating adjacent numbers. Output YES if ⌊3k/2⌋ ≤ x ≤ ⌈5k/2⌉, and NO otherwise.

*/

const char *
solve(int x, int k)
{
	int min, max;

	min = (3 * k) / 2;
	max = (5 * k + 1) / 2;
	if (min <= x && x <= max)
		return "YES";
	return "NO";
}

void
test(int n, int k, const char *r)
{
	assert(!strcmp(solve(n, k), r));
}

int
main()
{
	test(3, 1, "YES");
	test(2, 2, "NO");
	test(6, 3, "YES");
	test(7, 3, "YES");
	test(9, 3, "NO");
	test(6, 4, "YES");
	test(12, 5, "YES");
	test(13, 5, "YES");
	test(10, 8, "NO");

	return 0;
}
