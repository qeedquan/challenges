#!/usr/bin/env python3

"""

Baby Badawy's first words were "AND 0 SUM BIG", so he decided to solve the following problem. Given two integers n and k, count the number of arrays of length n such that:

all its elements are integers between 0 and 2^k−1 (inclusive);
the bitwise AND of all its elements is 0;
the sum of its elements is as large as possible.
Since the answer can be very large, print its remainder when divided by 109+7.

Input
The first line contains an integer t (1≤t≤10) — the number of test cases you need to solve.

Each test case consists of a line containing two integers n and k (1≤n≤10^5, 1≤k≤20).

Output
For each test case, print the number of arrays satisfying the conditions.
Since the answer can be very large, print its remainder when divided by 10^9+7.

Example
Input
2
2 2
100000 20

Output
4
226732710

Note
In the first example, the 4 arrays are:
[3,0], [0,3], [1,2], [2,1].

"""

"""

Why It's n^k

- Max sum first: Each element can have at most k bits set (up to 2^k - 1). To maximize the sum, every bit position 0 through k-1 should be set to 1 in as many elements as possible.
- Bitwise AND = 0: The bitwise AND of the whole array is 0 if and only if, for each of the k bit positions independently, at least one element has a 0 at that bit.
- Counting choices per bit: For a single bit position, there are n elements that could hold the 0 (and the other n - 1 can hold 1), giving n valid ways for that bit. Across k independent bits, there are n x n x ... x n = n^k valid arrays.

"""
def solve(n, k):
    return n**k % 1000000007

def main():
    assert(solve(2, 2) == 4)
    assert(solve(100000, 20) == 226732710)

main()
