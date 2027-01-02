/*

You are given an integer n.

Your task is to find two positive (greater than 0) integers a and b such that a+b=n and the least common multiple (LCM) of a and b is the minimum among all possible values of a and b. If there are multiple answers, you can print any of them.

Input

The first line contains a single integer t (1≤t≤100) — the number of test cases.

The first line of each test case contains a single integer n (2≤n≤10^9).

Output

For each test case, print two positive integers a and b — the answer to the problem. If there are multiple answers, you can print any of them.

Example

Input
4
2
9
5
10

Output
1 1
3 6
1 4
5 5

Note

In the second example, there are 8 possible pairs of a and b:

    a=1, b=8, LCM(1,8)=8;
    a=2, b=7, LCM(2,7)=14;
    a=3, b=6, LCM(3,6)=6;
    a=4, b=5, LCM(4,5)=20;
    a=5, b=4, LCM(5,4)=20;
    a=6, b=3, LCM(6,3)=6;
    a=7, b=2, LCM(7,2)=14;
    a=8, b=1, LCM(8,1)=8.

In the third example, there are 5 possible pairs of a and b:

    a=1, b=4, LCM(1,4)=4;
    a=2, b=3, LCM(2,3)=6;
    a=3, b=2, LCM(3,2)=6;
    a=4, b=1, LCM(4,1)=4.

*/

fn main() {
    assert_eq!(solve(2), (1, 1));
    assert_eq!(solve(9), (3, 6));
    assert_eq!(solve(5), (1, 4));
    assert_eq!(solve(10), (5, 5));
}

/*

1. If n is even, pick a = b = n / 2. Then lcm(a, b) = n / 2, which is the minimum possible since lcm(a, b) >= max(a, b) >= n / 2.
2. If n is odd, let d be the largest proper divisor of n (i.e., d = n / p, where p is the smallest prime factor of n). Set:
   - a = d
   - b = n - d = d(p - 1)
Then lcm(a, b) = b = n - d (since a divides b), which minimizes lcm(a, b) by maximizing d. Note that if n is prime, p = n and d = 1, giving a = 1, b = n - 1.

*/

fn solve(n: isize) -> (isize, isize) {
    let mut d = 1;
    let mut i = 2;
    while i * i <= n {
        if n % i == 0 {
            d = n / i;
            break;
        }
        i += 1;
    }
    (d, n - d)
}
