/*

Today, Sakurako has a math exam. The teacher gave the array, consisting of a ones and b twos.

In an array, Sakurako must place either a '+' or a '-' in front of each element so that the sum of all elements in the array equals 0.

Sakurako is not sure if it is possible to solve this problem, so determine whether there is a way to assign signs such that the sum of all elements in the array equals 0.

Input

The first line contains a single integer t (1≤t≤100)  — the number of test cases.

The only line of each test case contains two integers a and b (0≤a,b<10)  — the number of '1's and the number of '2's in the array.

Output

For each test case, output "Yes" if you can make the sum of the entire array equal to 0, and "No" otherwise.

You can output each letter in any case (lowercase or uppercase). For example, the strings "yEs", "yes", "Yes", and "YES" will be accepted as a positive answer.

Example

Input
5
0 1
0 3
2 0
2 3
3 1

Output
NO
NO
YES
YES
NO

Note

    a=0, b=1: This means the array is [2] — it is impossible to add the signs '+' or '-' to get 0 as a result;
    a=0, b=3: This means the array is [2,2,2] — it is impossible to add the signs '+' or '-' to get 0 as a result;
    a=2, b=0: This means the array is [1,1] — it is possible to add the signs '+' or '-' to get 0 as a result (+1−1=0);
    a=2, b=3: This means the array is [1,1,2,2,2] — it is possible to add the signs '+' or '-' to get 0 as a result (+1+1−2−2+2=0);

*/

#include <assert.h>
#include <string.h>

/*

You have a ones and b twos and need to pick + or - for each so the total sum is 0.

    Ones (a): Each 1 changes the sum's parity, so to cancel them out into pairs (+1 - 1 = 0), a must be even.
    Twos (b):
        If b is even, they pair up on their own (+2 - 2 = 0).
        If b is odd, one 2 is left over. You can cancel it using two 1s (+1 + 1 - 2 = 0), so you need a >= 2 (and still even).

*/

const char *
solve(int a, int b)
{
	if (a % 2 == 1 || (b % 2 == 1 && a == 0))
		return "NO";
	return "YES";
}

void
test(int a, int b, const char *r)
{
	assert(!strcmp(solve(a, b), r));
}

int
main()
{
	test(0, 1, "NO");
	test(0, 3, "NO");
	test(2, 0, "YES");
	test(2, 3, "YES");
	test(3, 1, "NO");

	return 0;
}
