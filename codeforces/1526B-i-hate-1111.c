/*

You are given an integer x. Can you make x by summing up some number of 11,111,1111,11111,…? (You can use any number among them any number of times).

For instance,

33=11+11+11
144=111+11+11+11

Input
The first line of input contains a single integer t (1≤t≤10000) — the number of testcases.

The first and only line of each testcase contains a single integer x (1≤x≤10^9) — the number you have to make.

Output
For each testcase, you should output a single string. If you can make x, output "YES" (without quotes). Otherwise, output "NO".

You can print each letter of "YES" and "NO" in any case (upper or lower).

Example

Input
3
33
144
69

Output
YES
YES
NO

Note
Ways to make 33 and 144 were presented in the statement. It can be proved that we can't present 69 this way.

*/

#include <assert.h>
#include <stdio.h>
#include <string.h>

typedef long long vlong;

/*

Key Idea

You only ever need 11 and 111. Any longer repunit like 1111 can be broken down into 11s and 111s (for example, 1111 = 111 x 10 + 1, or more cleanly: 1111 = 11 x 101, and in general any repunit with an even number of 1s is a multiple of 11, while odd ones can be formed from 111 and 11). So we just want to know if there exist non-negative integers a, b such that:
11a+111b=x

Cleanest Approach (Looping over b)

Notice that 111 x 11 = 1221 is a multiple of 11. If b >= 11, we can replace eleven 111s with 111 elevens without changing the sum, or reduce b mod 11. Even simpler: just try b = 0, 1, 2, ..., 20 (or up to x / 111). For each b, subtract 111b from x and check if the remainder is non-negative and divisible by 11.

*/

const char *
solve(vlong x)
{
	vlong b, r;

	for (b = 0; b <= x / 111; b++) {
		r = x - (111 * b);
		if (r < 0)
			break;
		if (r % 11 == 0)
			return "YES";
	}
	return "NO";
}

void
test(vlong x, const char *r)
{
	assert(!strcmp(solve(x), r));
}

int
main()
{
	test(33, "YES");
	test(144, "YES");
	test(69, "NO");

	return 0;
}
