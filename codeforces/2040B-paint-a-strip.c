/*

You have an array of zeros a1,a2,…,an of length n.

You can perform two types of operations on it:

    Choose an index i such that 1≤i≤n and ai=0, and assign 1 to ai;
    Choose a pair of indices l and r such that 1≤l≤r≤n, al=1, ar=1, al+…+ar≥⌈r−l+12⌉, and assign 1 to ai for all l≤i≤r.

What is the minimum number of operations of the first type needed to make all elements of the array equal to one?

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤10^4). The description of the test cases follows.

The only line of each test case contains one integer n (1≤n≤10^5) — the length of the array.

Note that there is no limit on the sum of n over all test cases.

Output

For each test case, print one integer — the minimum number of needed operations of first type.

Example

Input
4
1
2
4
20

Output
1
2
2
4

Note

In the first test case, you can perform an operation of the 1st type with i=1.

In the second test case, you can perform the following sequence of operations:

    Operation of 1st type, i=1. After performing this operation, the array will look like this: [1,0].
    Operation of 1st type, i=2. After performing this operation, the array will look like this: [1,1].

The sequence of operations in the second test case

https://espresso.codeforces.com/156bcaf373269893d42705e3faa6481b95059ee8.png

In the third test case, you can perform the following sequence of operations:

    Operation of 1st type, i=1. After performing this operation, the array will look like this: [1,0,0,0].
    Operation of 1st type, i=4. After performing this operation, the array will look like this: [1,0,0,1].
    Operation of 2nd type, l=1, r=4. On this segment, al+…+ar=a1+a2+a3+a4=2, which is not less than ⌈r−l+12⌉=2. After performing this operation, the array will look like this: [1,1,1,1].

The sequence of operations in the third test case

https://espresso.codeforces.com/1a624ace7fad723b5b9be1e51701849df1b17172.png

*/

#include <assert.h>

typedef long long vlong;

/*

The minimum number of type-1 operations needed to turn an array of n zeros into all ones is 1 for n = 1, and for n >= 2, start at ans = 1, cur = 1, then while cur < n, set cur = 2 * (cur + 1) and ans += 1.

Why that works

- Type 1 sets one 0 to 1.
- Type 2 fills a range [l, r] with 1s if a_l = a_r = 1 and the number of 1s in the range is at least ceil((r - l + 1) / 2).
- Starting with a single 1 at cur = 1 (1 operation), placing another 1 at index cur + 2 (2nd operation) gives two 1s across length cur + 2. Extending to the right doubles the covered span up to 2 * (cur + 1) once the next endpoint is set, which matches the sample outputs: 1 -> 1, 2 -> 2, 4 -> 2, 20 -> 4.

*/

vlong
solve(vlong n)
{
	vlong r, c;

	if (n < 1)
		return 0;

	r = 1;
	c = 1;
	while (c < n) {
		c = 2 * (c + 1);
		r += 1;
	}
	return r;
}

int
main()
{
	assert(solve(1) == 1);
	assert(solve(2) == 2);
	assert(solve(4) == 2);
	assert(solve(20) == 4);

	return 0;
}
