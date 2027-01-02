#!/usr/bin/env python3

"""

You are given array a1,a2,…,an.
Find the subsegment al,al+1,…,ar (1≤l≤r≤n) with maximum arithmetic mean 1/(r−l+1) ∑ [i=l, r] a[i]
(in floating-point numbers, i.e. without any rounding).

If there are many such subsegments find the longest one.

Input
The first line contains single integer n (1≤n≤10^5) — length of the array a.

The second line contains n integers a1,a2,…,an (0≤ai≤10^9) — the array a.

Output
Print the single integer — the length of the longest subsegment with maximum possible arithmetic mean.

Example

Input
5
6 1 6 6 0

Output
2

Note
The subsegment [3,4] is the longest among all subsegments with maximum arithmetic mean.

"""

"""

Key Idea

The maximum possible arithmetic mean of any subsegment is simply the maximum element in the array, max(a):
• No subsegment can have an average strictly greater than max(a) (since every element is ≤ max(a)).
• Any subsegment consisting solely of elements equal to max(a) has an average of exactly max(a).
• Mixing in any smaller element strictly lowers the average.

So the answer is just the length of the longest contiguous run of max(a) in the array.

"""

def solve(a):
    m = max(a)
    r = 0
    c = 0
    for x in a:
        if x == m:
            c += 1
            r = max(r, c)
        else:
            c = 0
    return r

def main():
    assert(solve([6, 1, 6, 6, 0]) == 2)

main()
