#!/usr/bin/env python3

"""

Gridlandia has been hit by flooding and now has to reconstruct all of it's cities. Gridlandia can be described by an n×m matrix.

Initially, all of its cities are in economic collapse. The government can choose to rebuild certain cities. Additionally, any collapsed city which has at least one vertically neighboring rebuilt city and at least one horizontally neighboring rebuilt city can ask for aid from them and become rebuilt without help from the government. More formally, collapsed city positioned in (i,j) can become rebuilt if both of the following conditions are satisfied:

    At least one of cities with positions (i+1,j) and (i−1,j) is rebuilt;
    At least one of cities with positions (i,j+1) and (i,j−1) is rebuilt. 

If the city is located on the border of the matrix and has only one horizontally or vertically neighbouring city, then we consider only that city.

https://espresso.codeforces.com/acd04efe08d122a6c9102b85464ff1e0e8193b1c.png

 Illustration of two possible ways cities can be rebuilt by adjacent aid. White cells are collapsed cities, yellow cells are initially rebuilt cities (either by the government or adjacent aid), and orange cells are rebuilt cities after adjacent aid.

The government wants to know the minimum number of cities it has to rebuild such that after some time all the cities can be rebuild.

Input

Each test consists of multiple test cases. The first line contains a single integer t (1≤t≤10^4) — the number of test cases. The description of the test cases follows.

The only line of each test case contains two integers n and m (2≤n,m≤100) — the sizes of Gridlandia.

Output

For each test case, output a single integer — the minimum number of cities the government needs to rebuild.

Example

Input
3
2 2
5 7
3 2

Output
2
7
3

Note

In the first test case, it's enough for the government to rebuild cities (1,2) and (2,1).

In the second test case, it's enough for the government to rebuild cities (1,4), (2,2), (3,1), (3,6), (4,3), (5,5), (5,7).

"""

"""

In an n x m grid, a collapsed city (i, j) can be rebuilt by adjacent aid if it has at least one rebuilt neighbor in its row (horizontally) and at least one rebuilt neighbor in its column (vertically).
- Lower bound: Every row needs at least one rebuilt city (otherwise its cities can never get a vertical neighbor), and every column needs at least one rebuilt city (otherwise its cities can never get a horizontal neighbor). So you need at least max(n, m) rebuilt cities.
- Construction: Place rebuilt cities along the main diagonal up to min(n, m), and if n != m, put the remaining |n - m| rebuilt cities in the extra rows or columns (for example, all in the last column/row). Every row and column ends up with at least one rebuilt city, so everything cascades to rebuilt.

"""

def solve(n, m):
	return max(n, m)

def main():
	assert(solve(2, 2) == 2)
	assert(solve(5, 7) == 7)
	assert(solve(3, 2) == 3)

main()
