/*

Consider the array a composed of all the integers in the range [l,r]. For example, if l=3 and r=7, then a=[3,4,5,6,7].

Given l, r, and k, is it possible for gcd(a) to be greater than 1 after doing the following operation at most k times?

    Choose 2 numbers from a.
    Permanently remove one occurrence of each of them from the array.
    Insert their product back into a.

gcd(b) denotes the greatest common divisor (GCD) of the integers in b.

Input

The first line of the input contains a single integer t (1≤t≤105) — the number of test cases. The description of test cases follows.

The input for each test case consists of a single line containing 3 non-negative integers l, r, and k (1≤l≤r≤10^9,0≤k≤r−l).

Output

For each test case, print "YES" if it is possible to have the GCD of the corresponding array greater than 1 by performing at most k operations, and "NO" otherwise (case insensitive).

Example

Input
9
1 1 0
3 5 1
13 13 0
4 4 0
3 7 4
4 10 3
2 4 0
1 7 3
1 5 3

Output
NO
NO
YES
YES
YES
YES
NO
NO
YES

Note

For the first test case, a=[1], so the answer is "NO", since the only element in the array is 1.

For the second test case the array is a=[3,4,5] and we have 1 operation. After the first operation the array can change to: [3,20], [4,15] or [5,12] all of which having their greatest common divisor equal to 1 so the answer is "NO".

For the third test case, a=[13], so the answer is "YES", since the only element in the array is 13.

For the fourth test case, a=[4], so the answer is "YES", since the only element in the array is 4.

*/

#include <assert.h>
#include <string.h>

typedef long long vlong;

/*

You can make gcd(a) > 1 in at most k operations if and only if either l = r > 1, or the number of odd integers in [l, r] is at most k.

Why it works

Each operation replaces two elements with their product, which can only keep or increase divisibility by a common prime (the easiest target is 2).
- Single element (l = r): No operations are needed. If l = 1, gcd = 1 (NO); if l > 1, gcd = l > 1 (YES).
- Multiple elements (l < r): Every even number is already divisible by 2. To make every remaining element divisible by 2, you have to merge each odd number into some other number (using at most one operation per odd number, since k <= r - l gives you plenty of merges to absorb them).
    - Count of odd numbers in [l, r]:
      odds = (r - l + 1) - (floor(r / 2) - floor((l - 1) / 2))
    - Answer is YES if odds <= k, otherwise NO.

*/

const char *
solve(vlong l, vlong r, vlong k)
{
	vlong total;
	vlong evens;
	vlong odds;

	if (l == r)
		return (l > 1) ? "YES" : "NO";

	total = r - l + 1;
	evens = (r / 2) - ((l - 1) / 2);
	odds = total - evens;

	return (odds <= k) ? "YES" : "NO";
}

void
test(vlong l, vlong r, vlong k, const char *s)
{
	assert(!strcmp(solve(l, r, k), s));
}

int
main()
{
	test(1, 1, 0, "NO");
	test(3, 5, 1, "NO");
	test(13, 13, 0, "YES");
	test(4, 4, 0, "YES");
	test(3, 7, 4, "YES");
	test(4, 10, 3, "YES");
	test(2, 4, 0, "NO");
	test(1, 7, 3, "NO");
	test(1, 5, 3, "YES");

	return 0;
}
