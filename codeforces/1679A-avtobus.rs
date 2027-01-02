/*

Spring has come, and the management of the AvtoBus bus fleet has given the order to replace winter tires with summer tires on all buses.

You own a small bus service business and you have just received an order to replace n tires. You know that the bus fleet owns two types of buses: with two axles (these buses have 4 wheels) and with three axles (these buses have 6 wheels).

You don't know how many buses of which type the AvtoBus bus fleet owns, so you wonder how many buses the fleet might have. You have to determine the minimum and the maximum number of buses that can be in the fleet if you know that the total number of wheels for all buses is n.

Input

The first line contains an integer t (1≤t≤1000) — the number of test cases. The following lines contain description of test cases.

The only line of each test case contains one integer n (1≤n≤10^18) — the total number of wheels for all buses.

Output

For each test case print the answer in a single line using the following format.

Print two integers x and y (1≤x≤y) — the minimum and the maximum possible number of buses that can be in the bus fleet.

If there is no suitable number of buses for the given n, print the number −1 as the answer.

Example

Input
4
4
7
24
998244353998244352

Output
1 1
-1
4 6
166374058999707392 249561088499561088

Note

In the first test case the total number of wheels is 4. It means that there is the only one bus with two axles in the bus fleet.

In the second test case it's easy to show that there is no suitable number of buses with 7 wheels in total.

In the third test case the total number of wheels is 24. The following options are possible:

    Four buses with three axles.
    Three buses with two axles and two buses with three axles.
    Six buses with two axles.

So the minimum number of buses is 4 and the maximum number of buses is 6.

*/

fn main() {
    assert_eq!(solve(4), (1, 1));
    assert_eq!(solve(7), (-1, -1));
    assert_eq!(solve(24), (4, 6));
    assert_eq!(
        solve(998244353998244352),
        (166374058999707392, 249561088499561088)
    );
}

/*

Print -1 if n < 4 or n is odd; otherwise print ⌈n / 6⌉ (as (n + 5) / 6) and ⌊n / 4⌋ (as n / 4).

Why it works

    Impossible cases (-1): Every bus has 4 or 6 wheels, so n must be even and at least 4.
    Minimum buses: Maximize 6-wheel buses. Any remainder of 2 or 4 wheels can be formed by swapping one 6-wheel bus for two 4-wheel buses (e.g., 14 = 6 + 4 + 4 → 3 buses).
    Maximum buses: Maximize 4-wheel buses (n / 4).

*/

fn solve(n: i128) -> (i128, i128) {
    if n < 4 || n % 2 != 0 {
        (-1, -1)
    } else {
        ((n + 5) / 6, n / 4)
    }
}
