/*

There are n students who have taken part in an olympiad. Now it's time to award the students.

Some of them will receive diplomas, some wiil get certificates, and others won't receive anything. Students with diplomas and certificates are called winners. But there are some rules of counting the number of diplomas and certificates. The number of certificates must be exactly k times greater than the number of diplomas. The number of winners must not be greater than half of the number of all students (i.e. not be greater than half of n). It's possible that there are no winners.

You have to identify the maximum possible number of winners, according to these rules. Also for this case you have to calculate the number of students with diplomas, the number of students with certificates and the number of students who are not winners.

Input

The first (and the only) line of input contains two integers n and k (1 ≤ n, k ≤ 10^12), where n is the number of students and k is the ratio between the number of certificates and the number of diplomas.

Output

Output three numbers: the number of students with diplomas, the number of students with certificates and the number of students who are not winners in case when the number of winners is maximum possible.

It's possible that there are no winners.

Examples

Input
18 2

Output
3 6 9

Input
9 10

Output
0 0 9

Input
1000000000000 5

Output
83333333333 416666666665 500000000002

Input
1000000000000 499999999999

Output
1 499999999999 500000000000



*/

fn main() {
    assert_eq!(solve(18, 2), (3, 6, 9));
    assert_eq!(solve(9, 10), (0, 0, 9));
    assert_eq!(
        solve(1000000000000, 5),
        (83333333333, 416666666665, 500000000002)
    );
    assert_eq!(
        solve(1000000000000, 499999999999),
        (1, 499999999999, 500000000000)
    );
}

/*

Let d be the number of diplomas. Since certificates must be k times greater, the number of certificates is k * d.
1. Total Winners: The total number of winners is d + k * d = d(k + 1).
2. Apply the Cap: The total winners must be at most floor(n / 2):
   d(k + 1) <= floor(n / 2)
3. Maximize d: Dividing both sides by (k + 1) using integer division gives the maximum possible number of diplomas:
   d = floor(floor(n / 2) / (k + 1))
4. Calculate Remaining Values:
   - Certificates: c = d * k
   - Non-winners: n - (d + c)

*/

fn solve(n: i128, k: i128) -> (i128, i128, i128) {
    if n < 1 || k < 1 {
        return (0, 0, 0);
    }

    let max_winners_cap = n / 2;
    let diplomas = max_winners_cap / (k + 1);
    let certificates = diplomas * k;
    let non_winners = n - (diplomas + certificates);
    return (diplomas, certificates, non_winners);
}
