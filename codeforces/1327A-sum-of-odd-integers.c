/*

You are given two integers n and k. Your task is to find if n can be represented as a sum of k distinct positive odd (not divisible by 2) integers or not.

You have to answer t independent test cases.

Input

The first line of the input contains one integer t (1≤t≤10^5) — the number of test cases.

The next t lines describe test cases. The only line of the test case contains two integers n and k (1≤n,k≤10^7).

Output

For each test case, print the answer — "YES" (without quotes) if n can be represented as a sum of k distinct positive odd (not divisible by 2) integers and "NO" otherwise.

Example

Input
6
3 1
4 2
10 3
10 2
16 4
16 5

Output
YES
YES
NO
YES
YES
NO

Note

In the first test case, you can represent 3 as 3.

In the second test case, the only way to represent 4 is 1+3.

In the third test case, you cannot represent 10 as the sum of three distinct positive odd integers.

In the fourth test case, you can represent 10 as 3+7, for example.

In the fifth test case, you can represent 16 as 1+3+5+7.

In the sixth test case, you cannot represent 16 as the sum of five distinct positive odd integers.

*/

#include <assert.h>
#include <string.h>

typedef long long vlong;

/*

YES if n >= k^2 and (n mod 2) = (k mod 2), otherwise NO

Why It Works

- Smallest possible sum: The k smallest distinct positive odd integers are 1, 3, 5, ..., 2k-1. Their sum is k^2. If n < k^2, you can't even hit n.
- Parity: Adding k odd numbers gives a sum with the same parity as k. So n mod 2 must match k mod 2.
- Reaching any valid n: If both conditions hold, start with [1, 3, 5, ..., 2k-1] (sum k^2). The remaining difference n - k^2 is non-negative and even, so you can push the last element up by n - k^2 (keeping it strictly greater than 2k-1 and still odd) to hit n exactly.

*/

const char *
solve(vlong n, vlong k)
{
	if (n >= k * k && (n % 2) == (k % 2))
		return "YES";
	return "NO";
}

void
test(vlong n, vlong k, const char *r)
{
	assert(!strcmp(solve(n, k), r));
}

int
main()
{
	test(3, 1, "YES");
	test(4, 2, "YES");
	test(10, 3, "NO");
	test(10, 2, "YES");
	test(16, 4, "YES");
	test(16, 5, "NO");

	return 0;
}
