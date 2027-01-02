/*

Welcome to Rockport City!

It is time for your first ever race in the game against Ronnie. To make the race interesting, you have bet a dollars and Ronnie has bet b dollars. But the fans seem to be disappointed. The excitement of the fans is given by gcd(a,b), where gcd(x,y) denotes the greatest common divisor (GCD) of integers x and y. To make the race more exciting, you can perform two types of operations:

    Increase both a and b by 1.
    Decrease both a and b by 1. This operation can only be performed if both a and b are greater than 0. 

In one move, you can perform any one of these operations. You can perform arbitrary (possibly zero) number of moves. Determine the maximum excitement the fans can get and the minimum number of moves required to achieve it.

Note that gcd(x,0)=x for any x≥0.

Input

The first line of input contains a single integer t (1≤t≤5⋅10^3) — the number of test cases.

The first and the only line of each test case contains two integers a and b (0≤a,b≤10^18).

Output

For each test case, print a single line containing two integers.

If the fans can get infinite excitement, print 0 0.

Otherwise, the first integer must be the maximum excitement the fans can get, and the second integer must be the minimum number of moves required to achieve that excitement.

Example

Input
4
8 5
1 2
4 4
3 9

Output
3 1
1 0
0 0
6 3

Note

For the first test case, you can apply the first operation 1 time to get a=9 and b=6. It can be shown that 3 is the maximum excitement possible.

For the second test case, no matter how many operations you apply, the fans will always have an excitement equal to 1. Since the initial excitement is also 1, you don't need to apply any operation.

For the third case, the fans can get infinite excitement by applying the first operation an infinite amount of times.

For the fourth test case, you can apply the second operation 3 times to get a=0 and b=6. Since, gcd(0,6)=6, the fans will get an excitement of 6.

*/

use std::cmp::*;

fn main() {
    assert_eq!(solve(8, 5), (3, 1));
    assert_eq!(solve(1, 2), (1, 0));
    assert_eq!(solve(4, 4), (0, 0));
    assert_eq!(solve(3, 9), (6, 3));
}

/*

- If a = b: Both numbers change by the same amount every move, so gcd(a, b) can grow without bound. Output 0 0.
- If a != b: Notice that abs(a - b) is invariant under both operations. By Euclid's algorithm, gcd(a, b) <= abs(a - b) always. So the maximum possible excitement is g = abs(a - b).
- Minimum moves: To make both a and b multiples of g (which is equivalent to making one of them a multiple of g, since their difference is already g), shift them by:
  - a % g moves down to the nearest lower multiple of g, or
  - g - (a % g) moves up to the nearest higher multiple of g.
Take min(a % g, g - (a % g)).

*/

fn solve(a: i128, b: i128) -> (i128, i128) {
    if a == b {
        (0, 0)
    } else {
        let g = (a - b).abs();
        let m = min(a % g, g - (a % g));
        (g, m)
    }
}
