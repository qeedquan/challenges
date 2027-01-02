/*

During the quarantine, Sicromoft has more free time to create the new functions in "Celex-2021". The developers made a new function GAZ-GIZ, which infinitely fills an infinite table to the right and down from the upper left corner as follows:

https://espresso.codeforces.com/50d992c26f376f2bde3505ba72d122b46ccc6688.png


The cell with coordinates (x,y) is at the intersection of x-th row and y-th column. Upper left cell (1,1) contains an integer 1.

The developers of the SUM function don't sleep either. Because of the boredom, they teamed up with the developers of the RAND function, so they added the ability to calculate the sum on an arbitrary path from one cell to another, moving down or right. Formally, from the cell (x,y) in one step you can move to the cell (x+1,y) or (x,y+1).

After another Dinwows update, Levian started to study "Celex-2021" (because he wants to be an accountant!). After filling in the table with the GAZ-GIZ function, he asked you to calculate the quantity of possible different amounts on the path from a given cell (x1,y1) to another given cell (x2,y2), if you can only move one cell down or right.

Formally, consider all the paths from the cell (x1,y1) to cell (x2,y2) such that each next cell in the path is located either to the down or to the right of the previous one. Calculate the number of different sums of elements for all such paths.

Input

The first line contains one integer t (1≤t≤57179) — the number of test cases.

Each of the following t lines contains four natural numbers x1, y1, x2, y2 (1≤x1≤x2≤10^9, 1≤y1≤y2≤10^9) — coordinates of the start and the end cells.

Output

For each test case, in a separate line, print the number of possible different sums on the way from the start cell to the end cell.

Example

Input
4
1 1 2 2
1 2 2 4
179 1 179 100000
5 7 5 7

Output
2
3
1
1

Note

In the first test case there are two possible sums: 1+2+5=8 and 1+3+5=9.

https://espresso.codeforces.com/54f16af83cc4838bce87a408843f620cc45d5ee1.png

*/

#include <assert.h>

typedef long long vlong;

/*

Why the Formula Works

    Every valid path from (x₁, y₁) to (x₂, y₂) takes dx = x₂ - x₁ steps down and dy = y₂ - y₁ steps right, visiting dx + dy + 1 cells.
    Because the grid values are strictly increasing along rows and columns (an arithmetic-style diagonal fill starting at 1), every path has the same minimum sum (e.g., all downs then all rights) and the same maximum sum (e.g., all rights then all downs).
    Shifting a single turn in the path changes the sum by a constant step (specifically by 1 in the diagonal numbering), so every integer between the minimum and maximum sum is achievable.
    The number of distinct sums is max_sum - min_sum + 1 = dx ⋅ dy + 1.
    Edge case: if dx = 0 or dy = 0 (same row or same column), there is only 1 path, and the formula gives 0 + 1 = 1.

*/

vlong
solve(vlong x1, vlong y1, vlong x2, vlong y2)
{
	return (x2 - x1) * (y2 - y1) + 1;
}

int
main()
{
	assert(solve(1, 1, 2, 2) == 2);
	assert(solve(1, 2, 2, 4) == 3);
	assert(solve(179, 1, 179, 100000) == 1);
	assert(solve(5, 7, 5, 7) == 1);

	return 0;
}
