/*

Initially, you have a coin with value n.
You can perform the following operation any number of times (possibly zero):
transform one coin with value x, where x is greater than 3 (x>3), into two coins with value ⌊x4⌋.
What is the maximum number of coins you can have after performing this operation any number of times?

Input
The first line contains one integer t (1≤t≤10^4) — the number of test cases.

Each test case consists of one line containing one integer n (1≤n≤10^18).

Output
For each test case, print one integer — the maximum number of coins you can have after performing the operation any number of times.

Example
Input
4
1
5
16
1000000000000000000

Output
1
2
4
536870912

Note
In the first example, you have a coin of value 1, and you can't do anything with it. So, the answer is 1.

In the second example, you can transform a coin of value 5 into two coins with value 1.

In the third example, you can transform a coin of value 16 into two coins with value 4. Each of the resulting coins can be transformed into two coins with value 1.

*/

#include <assert.h>

typedef long long vlong;

/*

The answer for a coin of value n is 2^k, where k is the number of times you can divide n by 4 while the value is strictly greater than 3 (starting at 1 coin if n <= 3).

How It Works

- Any coin with value x > 3 splits into 2 coins of value floor(x / 4).
- Splitting always doubles your coin count while shrinking the value of each coin toward 0.
- You stop splitting a coin once its value is <= 3.
- Since every coin at step i has the exact same value floor(n / 4^i), you keep doubling as long as floor(n / 4^i) > 3.

*/

vlong
coins(vlong n)
{
	vlong r;

	for (r = 1; n > 3; n /= 4)
		r *= 2;
	return r;
}

int
main()
{
	assert(coins(1) == 1);
	assert(coins(5) == 2);
	assert(coins(16) == 4);
	assert(coins(1000000000000000000) == 536870912);

	return 0;
}
