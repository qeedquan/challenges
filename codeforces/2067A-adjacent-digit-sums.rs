/*

You are given two numbers x,y.
You need to determine if there exists an integer n such that S(n)=x, S(n+1)=y.

Here, S(a) denotes the sum of the digits of the number a in the decimal numeral system.

Input
Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤500).
The description of the test cases follows.

The first line of each test case contains two integers x,y (1≤x≤1000,1≤y≤1000).

Output
For each test case, print "NO" if a suitable n does not exist. Otherwise, output "YES".

You can output each letter in any case (for example, "YES", "Yes", "yes", "yEs", "yEs" will be recognized as a positive answer).

Example
Input
7
1 2
77 77
997 999
999 1
1000 1
1 11
18 1

Output
Yes
No
No
Yes
No
No
Yes

Note
In the first test case, for example, n=100 works. S(100)=1, S(101)=2.

In the second test case, it can be shown that S(n)≠S(n+1) for all n; therefore, the answer is No.

In the fourth test case, n=10111−1 works, which is a number consisting of 111 digits of 9.

*/

fn main() {
    assert_eq!(solve(1, 2), "Yes");
    assert_eq!(solve(77, 77), "No");
    assert_eq!(solve(997, 999), "No");
    assert_eq!(solve(999, 1), "Yes");
    assert_eq!(solve(1000, 1), "No");
    assert_eq!(solve(1, 11), "No");
    assert_eq!(solve(18, 1), "Yes");
}

/*

A valid integer n with digit sum S(n) = x and S(n+1) = y exists if and only if x + 1 - y is non-negative and divisible by 9.

Why This Works

- Suppose n ends with k >= 0 trailing 9s in base 10.
- Adding 1 turns those k trailing 9s into 0s (reducing the digit sum by 9k) and adds 1 to the next digit left (or adds a leading 1 if all digits were 9).
- That gives:
  y = x - 9k + 1  =>  x + 1 - y = 9k
- Since x, y <= 1000, we can always construct an n with digit sum x and k trailing 9s whenever k >= 0 is an integer.

*/

fn solve(x: isize, y: isize) -> &'static str {
    let diff = x + 1 - y;
    if diff >= 0 && diff % 9 == 0 {
        "Yes"
    } else {
        "No"
    }
}
