/*

For an integer x, we call another integer y friendly if the following condition holds:

y−d(y)=x, where d(y) is the sum of the digits of y.
For a given integer x, determine how many friendly numbers it has.

Input
Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤500). The description of the test cases follows.

Each test case consists of a single line containing one integer x (1≤x≤10^9).

Output
For each test case, output one integer — the answer to the problem.

Example

Input
3
1
18
998244360

Output
0
10
10

Note
The number 1 does not have any friendly numbers.

The number 18 has 10 friendly numbers: These are all the numbers from 20 to 29. For example, 20−d(20)=20−2=18.

The number 998244360 has 10 friendly numbers:

998244400
998244401
998244402
998244403
998244404
998244405
998244406
998244407
998244408
998244409

*/

fn main() {
    assert_eq!(friendlies(1), 0);
    assert_eq!(friendlies(18), 10);
    assert_eq!(friendlies(998244360), 10);
}

/*

Key Idea & Solution

1. Upper bound on y: Since d(y) >= 0, any valid y must satisfy y >= x. For x <= 10^9, y has at most 10 digits, so d(y) <= 9 * 10 = 90. Thus, any solution must lie in [x, x + 90] (checking up to x + 100 is completely safe).
2. Brute force over the small range: For each test case, loop y from x to x + 100, compute d(y), and count how many values satisfy y - d(y) = x.

*/

fn friendlies(x: u32) -> u32 {
    let mut c = 0;
    for i in x..=x + 100 {
        if i - digsum(i) == x {
            c += 1;
        }
    }
    c
}

fn digsum(mut n: u32) -> u32 {
    let mut r = 0;
    while n > 0 {
        r += n % 10;
        n /= 10;
    }
    r
}
