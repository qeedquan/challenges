#!/usr/bin/env python3

"""

While exploring the jungle, you have bumped into a rare orangutan with a bow tie! You shake hands with the orangutan and offer him some food and water. In return...

The orangutan has gifted you an array a of length n. Using a, you will construct two arrays b and c, both containing n elements, in the following manner:

    bi=min(a1,a2,…,ai) for each 1≤i≤n.
    ci=max(a1,a2,…,ai) for each 1≤i≤n. 

Define the score of a as ∑ni=1ci−bi (i.e. the sum of ci−bi over all 1≤i≤n). Before you calculate the score, you can shuffle the elements of a however you want.

Find the maximum score that you can get if you shuffle the elements of a optimally.

Input

The first line contains t (1≤t≤100) — the number of test cases.

The first line of each test case contains an integer n (1≤n≤1000) — the number of elements in a.

The following line contains n integers a1,a2,…,an (1≤ai≤1000) — the elements of the array a.

It is guaranteed that the sum of n over all test cases does not exceed 1000.

Output

For each test case, output the maximum score that you can get.

Example

Input
3
1
69
3
7 6 5
5
1 1 1 2 2

Output
0
4
4

Note

In the first test case, there is no other way to rearrange a. So, b=[69] and c=[69]. The only possible score is 69−69=0.

In the second test case, you can rearrange a as [7,5,6]. Here, b=[7,5,5] and c=[7,7,7]. The score in this case is (7−7)+(7−5)+(7−5)=4. It can be shown this is the maximum possible score.

"""

"""

First element. Regardless of how you arrange the array, b1 = a1 and c1 = a1, so the first term c1 - b1 is always 0.
Maximizing the remaining terms. For every position i >= 2, the largest possible value of c_i - b_i is max(a) - min(a).
Optimal arrangement. Place the maximum element at index 1 (a1 = max(a)) and the minimum element at index 2 (a2 = min(a)). This guarantees c_i = max(a) and b_i = min(a) for all i >= 2.
Formula. Because there are n - 1 remaining positions, the maximum score is simply: Score = (n - 1) * (max(a) - min(a))

"""

def solve(a):
	n = len(a)
	if n == 0:
		return 0
	return (n - 1) * (max(a) - min(a))

def main():
	assert(solve([69]) == 0)
	assert(solve([7, 6, 5]) == 4)
	assert(solve([1, 1, 1, 2, 2]) == 4)

main()
