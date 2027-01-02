/*

You are given n integers a1,a2,…,an.
You choose any subset of the given numbers (possibly, none or all numbers) and negate these numbers (i. e. change x→(−x)).
What is the maximum number of different values in the array you can achieve?

Input
The first line of input contains one integer t (1≤t≤100): the number of test cases.

The next lines contain the description of the t test cases, two lines per a test case.

In the first line you are given one integer n (1≤n≤100): the number of integers in the array.

The second line contains n integers a1,a2,…,an (−100≤ai≤100).

Output
For each test case, print one integer: the maximum number of different elements in the array that you can achieve negating numbers in the array.

Example
Input
3
4
1 1 2 2
3
1 2 3
2
0 0

Output
4
3
1

Note
In the first example we can, for example, negate the first and the last numbers, achieving the array [−1,1,2,−2] with four different values.

In the second example all three numbers are already different.

In the third example negation does not change anything.

*/

package main

func main() {
	assert(different([]int{1, 1, 2, 2}) == 4)
	assert(different([]int{1, 2, 3}) == 3)
	assert(different([]int{0, 0}) == 1)
}

func assert(x bool) {
	if !x {
		panic("assertion failed")
	}
}

/*

- Zero (0): Negating 0 gives 0, so it can contribute at most 1 distinct value even if it appears multiple times.
- Any non-zero value v (using absolute values |a_i|):
    - If |v| appears 1 time, it contributes 1 distinct value.
    - If |v| appears 2 or more times, you can leave one copy as +|v| and negate another copy to get -|v|, contributing at most 2 distinct values.

*/

func different(a []int) int {
	m := make(map[int]int)
	for _, x := range a {
		m[abs(x)] += 1
	}

	r := 0
	for x := range m {
		if x == 0 && m[x] > 0 {
			r += 1
		} else {
			r += min(2, m[x])
		}
	}
	return r
}

func abs(x int) int {
	if x > 0 {
		x = -x
	}
	return x
}
