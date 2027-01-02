/*

This is a simple version of the problem. The only difference is that in this version n≤106.

One winter morning, Rudolf was looking thoughtfully out the window, watching the falling snowflakes. He quickly noticed a certain symmetry in the configuration of the snowflakes. And like a true mathematician, Rudolf came up with a mathematical model of a snowflake.

He defined a snowflake as an undirected graph constructed according to the following rules:

Initially, the graph has only one vertex.
Then, more vertices are added to the graph. The initial vertex is connected by edges to k new vertices (k>1).
Each vertex that is connected to only one other vertex is connected by edges to k more new vertices. This step should be done at least once.
The smallest possible snowflake for k=4 is shown in the figure.

https://espresso.codeforces.com/5b227744dd1e23e7aee9ec94b37dd375de424c86.png

After some mathematical research, Rudolf realized that such snowflakes may not have any number of vertices. Help Rudolf check if a snowflake with n vertices can exist.

Input
The first line of the input contains an integer t (1≤t≤10^4) — the number of test cases.

Then follow the descriptions of the test cases.

The first line of each test case contains an integer n (1≤n≤10^6) — the number of vertices for which it is necessary to check the existence of a snowflake.

Output
Output t lines, each of which is the answer to the corresponding test case — "YES" if there exists such k>1 for which a snowflake with the given number of vertices can be constructed; "NO" otherwise.

Example

Input
9
1
2
3
6
13
15
255
10101
1000000

Output
NO
NO
NO
NO
YES
YES
YES
YES
NO

*/

#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>

typedef long long vlong;

/*

• Start with 1 vertex, add k neighbors (1 + k), then attach k new vertices to each current leaf (+k²), repeating m ≥ 2 times.
• Total vertices:
n = 1 + k + k² + ⋯ + kᵐ = (kᵐ⁺¹ − 1)/(k − 1)
• Because m ≥ 2, the smallest valid n for a given k is 1 + k + k²

*/

const char *
solve(vlong n)
{
	const char *out;
	vlong k;
	vlong term;
	vlong sum;
	char *ok;

	if (n < 0)
		return NULL;

	ok = calloc(n + 1, sizeof(*ok));
	if (!ok)
		return NULL;

	for (k = 2; k * k <= n; k++) {
		term = k * k;
		sum = 1 + k + term;
		while (sum <= n) {
			ok[sum] = 1;
			if (term > n / k)
				break;
			term *= k;
			sum += term;
		}
	}

	out = (ok[n]) ? "YES" : "NO";
	free(ok);
	return out;
}

void
test(vlong n, const char *res)
{
	assert(!strcmp(solve(n), res));
}

int
main()
{
	test(1, "NO");
	test(2, "NO");
	test(3, "NO");
	test(6, "NO");
	test(13, "YES");
	test(15, "YES");
	test(255, "YES");
	test(10101, "YES");
	test(1000000, "NO");

	return 0;
}
