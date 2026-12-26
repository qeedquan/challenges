/*

Blackslex worked too hard and started dreaming about numbers. Solve the following task from his dreams.

You are given an array a1,a2,…,an.

In one operation you choose an index i (1≤i≤n) and an integer x which is at least k and set ai:=aimodx,
where umodv denotes the remainder of dividing u by v.

Your goal is to make all elements of the array identical. Among all positive integers k,
determine the maximum k for which there exists a finite sequence of the above operations that makes all array elements equal.

Input
The first line contains a single integer t (1≤t≤10^4) — the number of test cases.

The first line of each test case contains a single integer n (2≤n≤2⋅10^5).

The second line contains n integers a1,a2,…,an (1≤ai≤10^9, all values of a are distinct).

It is guaranteed that the sum of n over all test cases does not exceed 2*10^5.

Output
For each test case, print a single integer — the maximum positive integer k such that it is possible to make all elements of the array identical using any number of operations with moduli x restricted to k≤x.

Example
Input
3
3
5 7 9
2
2 3
7
11 74 5 22 52 97 82

Output
5
2
6

*/

package main

import "math"

func main() {
	assert(solve([]int{5, 7, 9}) == 5)
	assert(solve([]int{2, 3}) == 2)
	assert(solve([]int{11, 74, 5, 22, 52, 97, 82}) == 6)
}

func assert(x bool) {
	if !x {
		panic("assertion failed")
	}
}

/*

The maximum valid value of k is max(a1, a2 - a1), where a1 is the smallest element in the array and a2 is the second smallest element.

Why It Works

Let the array sorted in ascending order be a1 < a2 < ... < an. In one move, you pick an index i and an integer x >= k, then set a_i := a_i % x. Notice that u % v <= u for positive numbers, so elements only stay the same or shrink.
1. Turning everything into 0:
If you pick x = a_i, then a_i % a_i = 0. To zero out every element, k can be at most a1 (the smallest number). Any larger x > a1 cannot reduce a1 to 0 via a1 % x because a1 < x keeps a1 unchanged. So k = a1 always works.
2. Turning everything into a1:
What if a2 - a1 > a1? You don't have to touch a1 at all if every other element a_i (i >= 2) can become a1.
For any a_i > a1, setting x = a_i - a1 gives:
a_i % (a_i - a1) = a1
Since a_i >= a2, we have a_i - a1 >= a2 - a1. Setting k = a2 - a1 ensures x >= k is valid for every element above a1.
3. Why nothing larger works:
- You can't make all elements equal to anything greater than a1 without changing a1, and any x > a1 leaves a1 unchanged (since a1 >= 1).
- To turn a2 into 0, you need x <= a2. To turn a2 into a1 (0 < a1 < a2), the largest modulus x such that a2 % x = a1 is a2 - a1 (since for any x > a2 - a1, either x > a2 leaving a2 unchanged, or a2 - a1 < x <= a2 giving remainder a2 - x < a1).
Thus, the answer is max(a1, a2 - a1).

*/

func solve(a []int) int {
	x1 := math.MaxInt
	x2 := math.MaxInt
	for _, x := range a {
		if x < x1 {
			x2 = x1
			x1 = x
		} else if x < x2 {
			x2 = x
		}
	}
	return max(x1, x2-x1)
}
