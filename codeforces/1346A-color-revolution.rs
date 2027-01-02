/*

Hmm, how long has it been since the last color revolution? 5 years?! It's totally the time to make a new one!

So the general idea is the following. Division 1 should have n1 participants. Division 2 should have n2 and be exactly k times bigger than division 1 (n2=k⋅n1). Division 3 should have n3=k⋅n2 participants. Finally, division 4 should have n4=k⋅n3 participants.

There are n participants on Codeforces in total. So n1+n2+n3+n4 should be exactly equal to n.

You know the values of n and k. You also know that n and k are chosen in such a way that there exist values n1,n2,n3 and n4 such that all the conditions are satisfied.

What will be the number of participants in each division (n1,n2,n3 and n4) after the revolution?

Input

The first line contains a single integer t (1≤t≤1000) — the number of testcases.

Each of the next t lines contains two integers n and k (4≤n≤109; 1≤k≤500) — the total number of participants on Codeforces and the size multiplier for the corresponding testcase. In each testcase, n and k are chosen in such a way that the answer exists.

Output

For each testcase print four integers n1,n2,n3 and n4 such that n2=k⋅n1, n3=k⋅n2, n4=k⋅n3 and n1+n2+n3+n4=n.

Example

Input
4
40 3
1200 7
320802005 400
4 1

Output
1 3 9 27
3 21 147 1029
5 2000 800000 320000000
1 1 1 1


*/

fn main() {
    assert_eq!(solve(40, 3), (1, 3, 9, 27));
    assert_eq!(solve(1200, 7), (3, 21, 147, 1029));
    assert_eq!(solve(320802005, 400), (5, 2000, 800000, 320000000));
    assert_eq!(solve(4, 1), (1, 1, 1, 1));
}

/*

Compute n1 = n / (1 + k + k^2 + k^3) and print n1, n1*k, n1*k^2, n1*k^3.

Why it works

The four divisions form a geometric progression with ratio k:
- n1 = n1
- n2 = k * n1
- n3 = k^2 * n1
- n4 = k^3 * n1

Summing them gives:
n1 * (1 + k + k^2 + k^3) = n
=> n1 = n / (1 + k + k^2 + k^3)

*/

fn solve(n: isize, k: isize) -> (isize, isize, isize, isize) {
    let denom = 1 + k + (k * k) + (k * k * k);
    let n1 = n / denom;
    let n2 = n1 * k;
    let n3 = n2 * k;
    let n4 = n3 * k;
    (n1, n2, n3, n4)
}
