/*

Recently, a chaotic virus Hexadecimal advanced a new theorem which will shake the Universe. She thinks that each Fibonacci number can be represented as sum of three not necessary different Fibonacci numbers.

Let's remember how Fibonacci numbers can be calculated. F0 = 0, F1 = 1, and all the next numbers are Fi = Fi - 2 + Fi - 1.

So, Fibonacci numbers make a sequence of numbers: 0, 1, 1, 2, 3, 5, 8, 13, ...

If you haven't run away from the PC in fear, you have to help the virus. Your task is to divide given Fibonacci number n by three not necessary different Fibonacci numbers or say that it is impossible.

Input
The input contains of a single integer n (0 ≤ n < 109) — the number that should be represented by the rules described above. It is guaranteed that n is a Fibonacci number.

Output
Output three required numbers: a, b and c. If there is no answer for the test you have to print "I'm too stupid to solve this problem" without the quotes.

If there are multiple answers, print any of them.

Examples

Input
3

Output
1 1 1

Input
13

Output
2 3 8

*/

fn main() {
    assert_eq!(solve(3), (0, 0, 3));
    assert_eq!(solve(13), (0, 0, 13));
}

/*

Since 0 is a Fibonacci number and duplicates are allowed, any Fibonacci number n can be written as:
0 + 0 + n = n

You don't even need to generate the Fibonacci sequence or loop through candidates—just read n and print 0 0 <n>.
The problem mentions printing "I'm too stupid to solve this problem" is impossible,
but the input is guaranteed to be a valid Fibonacci number, so a solution always exists.)

*/

fn solve(n: usize) -> (usize, usize, usize) {
    (0, 0, n)
}
