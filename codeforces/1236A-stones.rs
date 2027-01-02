/*

Alice is playing with some stones.

Now there are three numbered heaps of stones. The first of them contains a stones, the second of them contains b stones and the third of them contains c stones.

Each time she can do one of two operations:

    take one stone from the first heap and two stones from the second heap (this operation can be done only if the first heap contains at least one stone and the second heap contains at least two stones);
    take one stone from the second heap and two stones from the third heap (this operation can be done only if the second heap contains at least one stone and the third heap contains at least two stones). 

She wants to get the maximum number of stones, but she doesn't know what to do. Initially, she has 0 stones. Can you help her?

Input

The first line contains one integer t (1≤t≤100)  — the number of test cases. Next t lines describe test cases in the following format:

Line contains three non-negative integers a, b and c, separated by spaces (0≤a,b,c≤100) — the number of stones in the first, the second and the third heap, respectively.

In hacks it is allowed to use only one test case in the input, so t=1 should be satisfied.

Output

Print t lines, the answers to the test cases in the same order as in the input. The answer to the test case is the integer  — the maximum possible number of stones that Alice can take after making some operations.

Example

Input
3
3 4 5
1 0 5
5 3 2

Output
9
0
6

Note

For the first test case in the first test, Alice can take two stones from the second heap and four stones from the third heap, making the second operation two times. Then she can take one stone from the first heap and two stones from the second heap, making the first operation one time. The summary number of stones, that Alice will take is 9. It is impossible to make some operations to take more than 9 stones, so the answer is 9.

*/

use std::cmp::min;

fn main() {
	assert_eq!(solve(3, 4, 5), 9);
	assert_eq!(solve(1, 0, 5), 0);
	assert_eq!(solve(5, 3, 2), 6);
}

/*

Greedy Strategy

Because heap b is shared between both operations, performing Operation 2 first is always optimal:

    Maximize Operation 2. Stones in heap c can only be used in Operation 2. Furthermore, Operation 2 only consumes 1 stone from heap b per move, whereas Operation 1 consumes 2 stones from heap b per move.
    • Maximum times you can perform Operation 2: op₂ = min(b, ⌊c / 2⌋)
    • Remaining stones in heap b: bᵣₑₘ = b − op₂

    Maximize Operation 1. Use the remaining stones in heap b along with heap a:
    • Maximum times you can perform Operation 1: op₁ = min(a, ⌊bᵣₑₘ / 2⌋)

    Total Stones. Multiply total operations by 3:
    Answer = 3 × (op₁ + op₂)

*/

fn solve(a: isize, b: isize, c: isize) -> isize {
    let op2 = min(b, c / 2);
    let op1 = min(a, (b - op2) / 2);
    3 * (op1 + op2)
}
