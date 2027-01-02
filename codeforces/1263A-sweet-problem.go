/*

You have three piles of candies: red, green and blue candies:

the first pile contains only red candies and there are r candies in it,
the second pile contains only green candies and there are g candies in it,
the third pile contains only blue candies and there are b candies in it.
Each day Tanya eats exactly two candies of different colors. She is free to choose the colors of eaten candies: the only restriction that she can't eat two candies of the same color in a day.

Find the maximal number of days Tanya can eat candies? Each day she needs to eat exactly two candies.

Input
The first line contains integer t (1≤t≤1000) — the number of test cases in the input. Then t test cases follow.

Each test case is given as a separate line of the input.
It contains three integers r, g and b (1≤r,g,b≤10^8) — the number of red, green and blue candies, respectively.

Output
Print t integers: the i-th printed integer is the answer on the i-th test case in the input.

Example
Input
6
1 1 1
1 2 1
4 1 1
7 4 10
8 1 4
8 2 8

Output
1
2
2
10
5
9

Note
In the first example, Tanya can eat candies for one day only. She can eat any pair of candies this day because all of them have different colors.

In the second example, Tanya can eat candies for two days. For example, she can eat red and green candies on the first day, and green and blue candies on the second day.

In the third example, Tanya can eat candies for two days. For example, she can eat red and green candies on the first day, and red and blue candies on the second day. Note, that two red candies will remain uneaten.

*/

package main

func main() {
	assert(solve(1, 1, 1) == 1)
	assert(solve(1, 2, 1) == 2)
	assert(solve(4, 1, 1) == 2)
	assert(solve(7, 4, 10) == 10)
	assert(solve(8, 1, 4) == 5)
	assert(solve(8, 2, 8) == 9)
}

func assert(x bool) {
	if !x {
		panic("assertion failed")
	}
}

/*

Let the sorted pile sizes be a ≤ b ≤ c.

• Every day consumes 2 candies, so you can never exceed ⌊(a + b + c) / 2⌋ days.
• If the largest pile is huge (c ≥ a + b), you can pair each candy from the two smaller piles with one from the largest pile, capping out at a + b days.
• Otherwise (c < a + b), you can balance the pairings and always hit ⌊(a + b + c) / 2⌋ days.

Putting both together, the answer is:

min(⌊(r + g + b) / 2⌋, r + g, r + b, g + b)

*/

func solve(r, g, b int) int {
	return min((r+g+b)/2, r+g, r+b, g+b)
}
