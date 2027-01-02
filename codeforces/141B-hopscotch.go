/*

So nearly half of the winter is over and Maria is dreaming about summer. She's fed up with skates and sleds, she was dreaming about Hopscotch all night long. It's a very popular children's game. The game field, the court, looks as is shown in the figure (all blocks are square and are numbered from bottom to top, blocks in the same row are numbered from left to right). Let us describe the hopscotch with numbers that denote the number of squares in the row, staring from the lowest one: 1-1-2-1-2-1-2-(1-2)..., where then the period is repeated (1-2).

https://espresso.codeforces.com/08e9ed9fbaf1166b177ff33493fff10adef9db20.png

The coordinate system is defined as shown in the figure. Side of all the squares are equal and have length a.

Maria is a very smart and clever girl, and she is concerned with quite serious issues: if she throws a stone into a point with coordinates (x, y), then will she hit some square? If the answer is positive, you are also required to determine the number of the square.

It is believed that the stone has fallen into the square if it is located strictly inside it. In other words a stone that has fallen on the square border is not considered a to hit a square.

Input

The only input line contains three integers: a, x, y, where a (1 ≤ a ≤ 100) is the side of the square, x and y (-10^6 ≤ x ≤ 10^6, 0 ≤ y ≤ 10^6) are coordinates of the stone.

Output

Print the number of the square, inside which the stone fell. If the stone is on a border of some stone or outside the court, print "-1" without the quotes.

Examples

Input
1 0 0

Output
-1

Input
3 1 1

Output
1

Input
3 0 10

Output
5

Input
3 0 7

Output
-1

Input
3 4 0

Output
-1

*/

package main

func main() {
	assert(solve(1, 0, 0) == -1)
	assert(solve(3, 1, 1) == 1)
	assert(solve(3, 0, 10) == 5)
	assert(solve(3, 0, 7) == -1)
	assert(solve(3, 4, 0) == -1)
}

func assert(x bool) {
	if !x {
		panic("assertion failed")
	}
}

/*

Court Layout & Numbering
Rows are 1-indexed from bottom to top, with row r spanning ((r - 1) * a, r * a) vertically: 

    Row 1 (r = 1): 1 square (#1), centered at x = 0, so strictly inside -a/2 < x < a/2 (equivalently -a < 2x < a).
    Even rows (r = 2, 4, 6, ...): 1 square centered at x = 0, strictly inside -a < 2x < a.
    Odd rows ≥ 3 (r = 3, 5, 7, ...): 2 squares side by side—left strictly in (-a, 0) and right strictly in (0, a).

Because every (even, odd >= 3) pair adds 1 + 2 = 3 squares:

    On an even row r with k = r / 2, the single square number is 3 * k - 1.
    On an odd row r >= 3 with k = r / 2, the left square is 3 * k and the right square is 3 * k + 1.

Solution Steps

    If y % a == 0 or y < 0, the point is on a horizontal border or outside the court—return -1. 
    Compute r = y / a + 1 (integer division).
    Codeforces
    If r == 1: return 1 if -a < 2 * x < a, else -1.
    Let k = r / 2:
        If r % 2 == 0: return 3 * k - 1 if -a < 2 * x < a, else -1.
        Else: return 3 * k if -a < x < 0, 3 * k + 1 if 0 < x < a, else -1.

*/

func solve(a, x, y int) int {
	if a == 0 || y <= 0 || y%a == 0 {
		return -1
	}

	r := y/a + 1
	if r == 1 {
		if -a < 2*x && 2*x < a {
			return 1
		}
		return -1
	}

	k := r / 2
	if r%2 == 0 {
		if -a < 2*x && 2*x < a {
			return 3*k - 1
		}
		return -1
	}
	if -a < x && x < 0 {
		return 3 * k
	}
	if 0 < x && x < a {
		return 3*k + 1
	}
	return -1
}
