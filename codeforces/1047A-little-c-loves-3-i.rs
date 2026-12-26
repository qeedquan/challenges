/*

Little C loves number «3» very much. He loves all things about it.

Now he has a positive integer n. He wants to split n into 3 positive integers a,b,c, such that a+b+c=n and none of the 3 integers is a multiple of 3. Help him to find a solution.

Input
A single line containing one integer n (3≤n≤10^9) — the integer Little C has.

Output
Print 3 positive integers a,b,c in a single line, such that a+b+c=n and none of them is a multiple of 3.

It can be proved that there is at least one solution. If there are multiple solutions, print any of them.

Examples

Input
3

Output
1 1 1

Input
233

Output
77 77 79

*/

fn main() {
    for n in 3..=1000000000 {
        let [a, b, c] = solve(n);
        assert_eq!(a + b + c, n);
        assert_eq!(a % 3 != 0, true);
        assert_eq!(b % 3 != 0, true);
        assert_eq!(c % 3 != 0, true);
    }
}

/*

Since 1 and 2 are positive and not multiples of 3, you can construct a valid answer in O(1) time:
- If n mod 3 != 2: Output 1 1 (n - 2). Since n >= 3, n - 2 >= 1, and subtracting 2 from a number not congruent to 2 mod 3 never yields a multiple of 3.
- If n mod 3 = 2: Output 1 2 (n - 3). Since n >= 5, n - 3 >= 2, and subtracting 3 preserves the remainder modulo 3 (still 2).

*/

fn solve(n: isize) -> [isize; 3] {
    if n % 3 != 2 {
        return [1, 1, n - 2];
    }
    return [1, 2, n - 3];
}
