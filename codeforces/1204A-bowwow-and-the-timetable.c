/*

In the city of Saint Petersburg, a day lasts for 2100 minutes. From the main station of Saint Petersburg, a train departs after 1 minute, 4 minutes, 16 minutes, and so on; in other words, the train departs at time 4k for each integer k≥0. Team BowWow has arrived at the station at the time s and it is trying to count how many trains have they missed; in other words, the number of trains that have departed strictly before time s. For example if s=20, then they missed trains which have departed at 1, 4 and 16. As you are the only one who knows the time, help them!

Note that the number s will be given you in a binary representation without leading zeroes.

Input

The first line contains a single binary number s (0≤s<2^100) without leading zeroes.

Output

Output a single number — the number of trains which have departed strictly before the time s.

Examples

Input
100000000

Output
4

Input
101

Output
2

Input
10100

Output
3

Note

In the first example 1000000002=25610, missed trains have departed at 1, 4, 16 and 64.

In the second example 1012=510, trains have departed at 1 and 4.

The third example is explained in the statements.

*/

#include <assert.h>
#include <stdio.h>
#include <string.h>

/*

Let n be the length of the binary string s (so 2^(n-1) <= s < 2^n for s > 0). A train at 4^k = 2^(2k) departs strictly before s iff 2k < floor(log_2(s)) (when s is a power of 2) or 2k <= floor(log_2(s)) (when s is not a power of 2).
- If s = "0", the answer is 0.
- Let has_extra_one be whether any character after index 0 is '1'.
- Base count of k with 2k < n - 1 is ceil((n - 1) / 2) = n / 2 (integer division).
- Add 1 if has_extra_one is true and (n - 1) is even (meaning s is strictly greater than 2^(n-1), so the train at 4^((n-1)/2) = 2^(n-1) also departed before s).

Equivalently, with ans = (n + 1) // 2 (or n / 2 with adjustment)

*/

size_t
solve(const char *s)
{
	size_t i, n, r;

	n = strlen(s);
	if (n == 0 || !strcmp(s, "0"))
		return 0;

	r = (n - 1) / 2;
	for (i = 1; i < n; i++) {
		if (s[i] == '1') {
			if ((n - 1) % 2 == 0)
				r += 1;
			break;
		}
	}
	return r;
}

int
main()
{
	assert(solve("100000000") == 4);
	assert(solve("101") == 2);
	assert(solve("10100") == 3);

	return 0;
}
