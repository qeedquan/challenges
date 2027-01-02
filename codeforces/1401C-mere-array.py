#!/usr/bin/env python3

"""

You are given an array a1,a2,…,an where all ai are integers and greater than 0.

In one operation, you can choose two different indices i and j (1≤i,j≤n). If gcd(ai,aj) is equal to the minimum element of the whole array a, you can swap ai and aj. gcd(x,y) denotes the greatest common divisor (GCD) of integers x and y.

Now you'd like to make a non-decreasing using the operation any number of times (possibly zero). Determine if you can do this.

An array a is non-decreasing if and only if a1≤a2≤…≤an.

Input
The first line contains one integer t (1≤t≤10^4) — the number of test cases.

The first line of each test case contains one integer n (1≤n≤10^5) — the length of array a.

The second line of each test case contains n positive integers a1,a2,…an (1≤ai≤10^9) — the array itself.

It is guaranteed that the sum of n over all test cases doesn't exceed 10^5.

Output
For each test case, output "YES" if it is possible to make the array a non-decreasing using the described operation, or "NO" if it is impossible to do so.

Example
Input
4
1
8
6
4 3 6 6 2 9
4
4 5 6 7
5
7 5 2 2 4

Output
YES
YES
YES
NO

Note
In the first and third sample, the array is already non-decreasing.

In the second sample, we can swap a1 and a3 first, and swap a1 and a5 second to make the array non-decreasing.

In the forth sample, we cannot the array non-decreasing using the operation.

"""

"""

• Let m = min(a₁, a₂, …, aₙ).
• Any element x with x mod m = 0 satisfies gcd(x, m) = m, so you can swap it with m.
• Since any two multiples of m can use m as an intermediary, all multiples of m can be freely permuted among themselves.
• Elements not divisible by m cannot be moved by this rule, so they must already be at their final sorted indices (sorted_a[i] == a[i]).

Algorithm

Read a and compute m = min(a).
 a into b and sort b in ascending order.
For each index i from 0 to n − 1: if a[i] ≠ b[i] and a[i] mod m ≠ 0, print NO.
Otherwise, print YES.

"""

def solve(a):
    m = min(a)
    b = sorted(a)
    for i in range(len(a)):
        if a[i] != b[i] and a[i]%m != 0:
            return "NO"
    return "YES"

def main():
    assert(solve([8]) == "YES")
    assert(solve([4, 3, 6, 6, 2, 9]) == "YES")
    assert(solve([4, 5, 6, 7]) == "YES")
    assert(solve([7, 5, 2, 2, 4]) == "NO")

main()
