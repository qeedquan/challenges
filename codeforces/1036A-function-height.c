/*

You are given a set of 2n+1 integer points on a Cartesian plane. Points are numbered from 0 to 2n inclusive. Let Pi be the i-th point. The x-coordinate of the point Pi equals i. The y-coordinate of the point Pi equals zero (initially). Thus, initially Pi=(i,0).

The given points are vertices of a plot of a piecewise function. The j-th piece of the function is the segment PjPj+1.

In one move you can increase the y-coordinate of any point with odd x-coordinate (i.e. such points are P1,P3,…,P2n−1) by 1. Note that the corresponding segments also change.

For example, the following plot shows a function for n=3 (i.e. number of points is 2⋅3+1=7) in which we increased the y-coordinate of the point P1 three times and y-coordinate of the point P5 one time:

https://espresso.codeforces.com/ccbcd94a591f010c6d8a29e6cd4b4081504ddebf.png



Let the area of the plot be the area below this plot and above the coordinate axis OX. For example, the area of the plot on the picture above is 4 (the light blue area on the picture above is the area of the plot drawn on it).

Let the height of the plot be the maximum y-coordinate among all initial points in the plot (i.e. points P0,P1,…,P2n). The height of the plot on the picture above is 3.

Your problem is to say which minimum possible height can have the plot consisting of 2n+1 vertices and having an area equal to k. Note that it is unnecessary to minimize the number of moves.

It is easy to see that any answer which can be obtained by performing moves described above always exists and is an integer number not exceeding 1018.

Input

The first line of the input contains two integers n and k (1≤n,k≤10^18) — the number of vertices in a plot of a piecewise function and the area we need to obtain.

Output

Print one integer — the minimum possible height of a plot consisting of 2n+1 vertices and with an area equals k. It is easy to see that any answer which can be obtained by performing moves described above always exists and is an integer number not exceeding 10^18.

Examples

Input
4 3

Output
1

Input
4 12

Output
3

Input
999999999999999999 999999999999999986

Output
1

Note

One of the possible answers to the first example:

https://espresso.codeforces.com/c37fefff99de8d6710be2fc838b084d7e157fb44.png

The area of this plot is 3, the height of this plot is 1.

There is only one possible answer to the second example:

https://espresso.codeforces.com/115e08e4d84e5e35bc854b469fc06b72448d9692.png

The area of this plot is 12, the height of this plot is 3.

*/

#include <assert.h>

typedef long long vlong;

/*

The minimum possible height is ((k + n - 1) / n) rounded up (in integer arithmetic: (k + n - 1) / n).

Why it works

- You have 2n + 1 points P_0, P_1, ..., P_(2n) with P_i = (i, 0) initially, and you can only raise odd-indexed points P_1, P_3, ..., P_(2n-1).
- Each odd point P_(2j-1) sits between P_(2j-2) and P_(2j) (both stay at 0), forming a triangle of base 2 and height h_j.
- That triangle has area 1/2 * 2 * h_j = h_j.
- Across all n triangles, the total area is h_1 + h_2 + ... + h_n = k, and the plot height is max(h_1, ..., h_n).
- To minimize the maximum of n non-negative integers summing to k, spread k as evenly as possible, giving ceil(k / n).

*/

vlong
solve(vlong n, vlong k)
{
	if (n == 0)
		return 0;
	return (k + n - 1) / n;
}

int
main()
{
	assert(solve(4, 3) == 1);
	assert(solve(4, 12) == 3);
	assert(solve(999999999999999999, 999999999999999986) == 1);

	return 0;
}
