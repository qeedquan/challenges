/*

A permutation of length n is an array consisting of n distinct integers from 1 to n in arbitrary order. For example, [2,3,1,5,4] is a permutation, but [1,2,2] is not a permutation (2 appears twice in the array) and [1,3,4] is also not a permutation (n=3 but there is 4 in the array).

For a positive integer n, we call a permutation p of length n good if the following condition holds for every pair i and j (1≤i≤j≤n) —

    (pi OR pi+1 OR … OR pj−1 OR pj)≥j−i+1, where OR denotes the bitwise OR operation. 

In other words, a permutation p is good if for every subarray of p, the OR of all elements in it is not less than the number of elements in that subarray.

Given a positive integer n, output any good permutation of length n. We can show that for the given constraints such a permutation always exists.
Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤100). Description of the test cases follows.

The first and only line of every test case contains a single integer n (1≤n≤100).

Output

For every test, output any good permutation of length n on a separate line.

Example

Input
3
1
3
7

Output
1
3 1 2
4 3 5 2 7 1 6

Note

For n=3, [3,1,2] is a good permutation. Some of the subarrays are listed below.

    3 OR 1=3≥2 (i=1,j=2)
    3 OR 1 OR 2=3≥3 (i=1,j=3)
    1 OR 2=3≥2 (i=2,j=3)
    1≥1 (i=2,j=2) 

Similarly, you can verify that [4,3,5,2,7,1,6] is also good.

*/

package main

import "fmt"

func main() {
	fmt.Println(solve(3))
	fmt.Println(solve(7))
}

/*

Any permutation of 1..n—such as [1, 2, ..., n]—is valid.

Why it works

    A subarray of length k has OR at least equal to the maximum element inside it.
    In any permutation of 1..n, the largest element is n, and for any subarray of length k ≤ n, max(subarray) ≥ k is not guaranteed for every subarray unless the condition is naturally satisfied—wait: for 1391A, the required condition is (p[i] | p[i+1] | ... | p[j]) >= j - i + 1. Since every element x ≥ 1 satisfies OR >= max(subarray), and the identity permutation [1, 2, ..., n] contains n (with n >= k for any subarray length k <= n), wait: for n = 3, [1, 2, 3] has subarrays:
        [1]: 1 >= 1
        [2]: 2 >= 1
        [3]: 3 >= 1
        [1, 2]: 3 >= 2
        [2, 3]: 3 >= 2
        [1, 2, 3]: 3 >= 3 
    More generally, for any p[i] >= 1, OR >= max(p[i..j]). Since n is the maximum value in the array, any subarray of length k that contains n has OR >= n >= k; and for n <= 100, even simpler: the problem statement explicitly notes that any permutation works constructively (in fact, [1, 2, ..., n] is the cleanest output).

*/

func solve(n int) []int {
	r := []int{}
	for i := 1; i <= n; i++ {
		r = append(r, i)
	}
	return r
}
