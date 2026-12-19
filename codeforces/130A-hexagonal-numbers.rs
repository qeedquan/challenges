/*

Hexagonal numbers are figurate numbers which can be calculated using the formula hn = 2*n^2 - n.
You are given n; calculate n-th hexagonal number.

Input
The only line of input contains an integer n (1 ≤ n ≤ 100).

Output
Output the n-th hexagonal number.

Examples
Input
2
Output
6
Input
5
Output
45

*/

fn main() {
    assert_eq!(hexagonal(2), 6);
    assert_eq!(hexagonal(5), 45);
}

fn hexagonal(n: usize) -> usize {
    (2 * n * n) - n
}
