/*

You are given n integers a1,a2,…,an representing points on a number line. Paco has a token that starts at coordinate 0.

Reflecting the token about a point moves it to the other side of that point, keeping the same distance from it. If the token is already at that point, it stays there.

https://espresso.codeforces.com/d9f83dd023e5d17101574cd63956b3f58dc5bc89.png

Paco's token (blue) being reflected about a point (red).

Choose an integer p. Paco's token is reflected about the points with coordinates p,a1,a2,…,an, in this order, exactly once each.

Help Paco find p such that his token ends at exactly coordinate 0. This is very important for him. It can be shown that exactly one such integer exists.

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤104). The description of the test cases follows.

The first line of each test case contains a single integer n (1≤n≤10^5).

The second line contains n integers a1,a2,…,an (−10^4≤ai≤10^4).

It is guaranteed that the sum of n over all test cases does not exceed 10^5.

Output

For each test case, print the integer p.

Example

Input
5
1
3
2
2 5
3
2 7 1
4
-3 0 -3 0
1
0

Output
3
-3
-4
-6
0

Note

In the first test case, choose p=3. Paco's token moves from 0 to 6 and then back to 0.

In the second test case, choose p=−3. Paco's token visits coordinates 0→−6→10→0.

In the third test case, choose p=−4. Paco's token visits coordinates 0→−8→12→2→0.

*/

fn main() {
    assert_eq!(solve(&[3]), 3);
    assert_eq!(solve(&[2, 5]), -3);
    assert_eq!(solve(&[2, 7, 1]), -4);
    assert_eq!(solve(&[-3, 0, -3, 0]), -6);
    assert_eq!(solve(&[0]), 0);
}

/*

Key Idea
Reflecting x about c maps x -> 2*c - x. After the first reflection (x₁ = 2p), every subsequent reflection keeps the invariant that the factor of 2 cancels out when setting the final coordinate to 0:

    Fold from left to right with ans = a[i] - ans (starting at ans = 0).
    If n is even, negate ans (ans = -ans).

*/

fn solve(p: &[isize]) -> isize {
    let mut r = 0;
    for &x in p {
        r = x - r;
    }
    if p.len() & 1 == 0 {
        r = -r;
    }
    r
}
