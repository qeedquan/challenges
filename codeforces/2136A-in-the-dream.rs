/*

Two football teams, the RiOI team and the KDOI team, are about to have a football match. A football match consists of two halves — the first half and the second half. At the beginning of the match, both teams have a score of 0.

As a fan of both teams, Aquawave knows that the two teams have similar levels, so neither team will score three consecutive goals in the same half.

Aquawave had a dream the night before the match, in which:

    The score at the end of the first half was a:b, where a is the score of the RiOI team, and b is the score of the KDOI team;
    And, the score at the end of the second half was c:d, where c is the score of the RiOI team, and d is the score of the KDOI team. 

You have to determine whether Aquawave's dream can come true according to the above information.

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤1000). The description of the test cases follows.

The only line of each test case contains four integers a, b, c, and d (0≤a≤c≤100, 0≤b≤d≤100) — the score at the end of the first half and the score at the end of the second half.

Output

For each test case, print "YES" if Aquawave's dream can come true. Otherwise, print "NO".

You can output the answer in any case (upper or lower). For example, the strings "yEs", "yes", "Yes", and "YES" will be recognized as positive responses.

Example

Input
11
1 4 1 4
4 1 4 1
1 4 2 5
0 100 0 100
1 4 2 9
3 1 13 5
8 11 17 36
19 41 30 50
20 38 30 60
0 0 0 0
100 100 100 100

Output
YES
YES
YES
NO
NO
YES
NO
NO
YES
YES
YES

Note

We will use R to represent the RiOI team's goal, and K to represent the KDOI team's goal.

In the first test case, the only goal order is:

    First half: KKRKK. At the end of the first half, the score is 1:4;
    Second half: No goals. At the end of the second half, the score is still 1:4. 

In the second test case, the only goal order is:

    First half: RRKRR. At the end of the first half, the score is 4:1;
    Second half: No goals. At the end of the second half, the score is still 4:1. 

In the third test case, one possible goal order is:

    First half: KKRKK. At the end of the first half, the score is 1:4;
    Second half: KR. At the end of the second half, the score is 2:5. 

In the fourth test case, at the end of the first half, the KDOI team has scored 100 goals, while the RiOI team did not score any goals. Thus, in Aquawave's dream, the KDOI team scored 100 consecutive goals in the first half, which is impossible.

*/

use std::cmp::*;

fn main() {
    assert_eq!(solve(1, 4, 1, 4), "YES");
    assert_eq!(solve(4, 1, 4, 1), "YES");
    assert_eq!(solve(1, 4, 2, 5), "YES");
    assert_eq!(solve(0, 100, 0, 100), "NO");
    assert_eq!(solve(1, 4, 2, 9), "NO");
    assert_eq!(solve(3, 1, 13, 5), "YES");
    assert_eq!(solve(8, 11, 17, 36), "NO");
    assert_eq!(solve(19, 41, 30, 50), "NO");
    assert_eq!(solve(20, 38, 30, 60), "YES");
    assert_eq!(solve(0, 0, 0, 0), "YES");
    assert_eq!(solve(100, 100, 100, 100), "YES");
}

/*

If a team has min goals, those goals create at most min + 1 slots (before, between, and after them) to break up the other team's runs.
Putting at most 2 goals in every slot gives a maximum of 2 * (min + 1) = 2 * min + 2 goals for the stronger team.

Check both halves:

    First half: x1 = a, y1 = b
    Second half: x2 = c - a, y2 = d - b 

If ok(a, b) and ok(c - a, d - b) are both true (where ok(x, y) is max(x, y) <= 2 * min(x, y) + 2), print YES; otherwise print NO

*/

fn solve(a: isize, b: isize, c: isize, d: isize) -> &'static str {
    if ok(a, b) && ok(c - a, d - b) {
        "YES"
    } else {
        "NO"
    }
}

fn ok(x: isize, y: isize) -> bool {
    max(x, y) <= (2 * min(x, y)) + 2
}
