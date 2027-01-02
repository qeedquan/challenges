/*

You are given a positive integer n. A pair of non-negative integers a,b is called beautiful if the following conditions hold:

    a+b=n.
    The number a is a palindrome.∗
    The number b is divisible by 12.

You need to find a beautiful pair or report that it does not exist.

∗A number is called a palindrome if and only if it remains the same when its digits (in decimal notation) are written in reverse order. For example, the numbers 12321, 6776, 5, 0 are palindromes, while the numbers 123 and 69 — are not.

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤10^4). The description of the test cases follows.

The only line of each test case contains a single integer n (1≤n≤10^18).

Output

For each test case, if such a and b exist, output a and b on a separate line, separated by a space. Otherwise, output −1 on a separate line.

If there are several beautiful pairs a,b, you may output any of them.

Example

Input
6
1
10
310
12
1000000000
6111111111111111

Output
1 0
-1
262 48
0 12
889989988 110010012
111111111111111 6000000000000000

Note

In the first test case, a=1 is a palindrome, and b=0 is divisible by 12, and a+b=1=n, so the answer satisfies the condition.

In the second test case, it can be shown that no pair a,b is suitable.

In the third test case, a=262 is a palindrome, and b=48 is divisible by 12, and a+b=310=n, so the answer satisfies the condition.

*/

fn main() {
    test(1, true);
    test(10, false);
    test(310, true);
    test(12, true);
    test(1000000000, true);
    test(6111111111111111, true);
}

fn test(n: i128, ok: bool) {
    let (a, b) = solve(n);
    if !ok {
        assert_eq!((a, b), (-1, -1));
    } else {
        assert_eq!(a + b, n);
        assert_eq!(palindrome(a), true);
        assert_eq!(b % 12, 0);
    }
}

/*

Because b = n - a only depends on a modulo 12, you can greedily pick a small palindrome a to match n modulo 12:

    If n modulo 12 is not 10: Let a = n modulo 12 and b = n - a. Every remainder in 0..9 and 11 is already a single- or double-digit palindrome, and b is divisible by 12.
    If n is 10: No valid pair exists, so output -1.
    If n modulo 12 is 10 and n > 10: Use the palindrome a = 22 (which also has remainder 10 modulo 12) and b = n - 22.

*/

fn solve(n: i128) -> (i128, i128) {
    if n == 10 {
        (-1, -1)
    } else if n % 12 == 10 {
        (22, n - 22)
    } else {
        let m = n % 12;
        (m, n - m)
    }
}

fn palindrome(x: i128) -> bool {
    if x < 0 || (x % 10 == 0 && x != 0) {
        return false;
    }

    let mut x = x;
    let mut r = 0;
    while x > r {
        r = (r * 10) + (x % 10);
        x /= 10;
    }
    x == r || x == r / 10
}
