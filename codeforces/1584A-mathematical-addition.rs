/*

Ivan decided to prepare for the test on solving integer equations. He noticed that all tasks in the test have the following form:

    You are given two positive integers u and v, find any pair of integers (not necessarily positive) x, y, such that:
    x/u + y/v= (x+y) / (u+v).
    The solution x=0, y=0 is forbidden, so you should find any solution with (x,y)≠(0,0). 

Please help Ivan to solve some equations of this form.
Input

The first line contains a single integer t (1≤t≤103) — the number of test cases. The next lines contain descriptions of test cases.

The only line of each test case contains two integers u and v (1≤u,v≤109) — the parameters of the equation.

Output

For each test case print two integers x, y — a possible solution to the equation. It should be satisfied that −10^18≤x,y≤10^18 and (x,y)≠(0,0).

We can show that an answer always exists. If there are multiple possible solutions you can print any.

Example

Input
4
1 1
2 3
3 5
6 9

Output
-1 1
-4 9
-18 50
-4 9

Note

In the first test case: −1/1+1/1=0=(−1+1)/(1+1).

In the second test case: −4/2+9/3=1=(−4+9)/(2+3).

In the third test case: −18/3+50/5=4=(−18+50)/(3+5).

In the fourth test case: −4/6+9/9=1/3=(−4+9)/(6+9).

*/

fn main() {
    test(1, 1);
    test(2, 3);
    test(3, 5);
    test(6, 9);
}

fn test(u: isize, v: isize) {
    let (x, y) = solve(u, v);
    let lhs = (x * v * (u + v)) + (y * u * (u + v));
    let rhs = (x + y) * u * v;
    assert_eq!(lhs, rhs);
}

/*

You need integers x, y (not both 0) such that:
(x/u) + (y/v) = (x+y)/(u+v)

Multiply both sides by u * v * (u + v):

xv(u+v) + yu(u+v) = (x+y)uv

Plug in x = -u^2 and y = v^2:

    Left side: -u^2 v (u + v) + v^2 u (u + v) = uv(v - u)(u + v) = uv(v^2 - u^2)
    Right side: (-u^2 + v^2)uv = uv(v^2 - u^2)

*/

fn solve(u: isize, v: isize) -> (isize, isize) {
    (-u * u, v * v)
}
