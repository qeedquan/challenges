/*

Suppose you are living with two cats: A and B. There are n napping spots where both cats usually sleep.

Your cats like to sleep and also like all these spots, so they change napping spot each hour cyclically:

Cat A changes its napping place in order: n,n−1,n−2,…,3,2,1,n,n−1,…
In other words, at the first hour it's on the spot n and then goes in decreasing order cyclically;
Cat B changes its napping place in order: 1,2,3,…,n−1,n,1,2,…
In other words, at the first hour it's on the spot 1 and then goes in increasing order cyclically.
The cat B is much younger, so they have a strict hierarchy: A and B don't lie together.
In other words, if both cats'd like to go in spot x then the A takes this place and B moves to the next place in its order
(if x<n then to x+1, but if x=n then to 1). Cat B follows his order, so it won't return to the skipped spot x after A frees it,
but will move to the spot x+2 and so on.

Calculate, where cat B will be at hour k?

Input
The first line contains a single integer t (1≤t≤10^4) — the number of test cases.

The first and only line of each test case contains two integers n and k (2≤n≤10^9; 1≤k≤10^9) — the number of spots and hour k.

Output
For each test case, print one integer — the index of the spot where cat B will sleep at hour k.

Example

Input
7
2 1
2 2
3 1
3 2
3 3
5 5
69 1337

Output
1
2
1
3
2
2
65

Note
In the first and second test cases n=2, so:

at the 1-st hour, A is on spot 2 and B is on 1;
at the 2-nd hour, A moves to spot 1 and B — to 2.
If n=3 then:
at the 1-st hour, A is on spot 3 and B is on 1;
at the 2-nd hour, A moves to spot 2; B'd like to move from 1 to 2, but this spot is occupied, so it moves to 3;
at the 3-rd hour, A moves to spot 1; B also would like to move from 3 to 1, but this spot is occupied, so it moves to 2.
In the sixth test case:

A's spots at each hour are [5,4,3,2,1];
B's spots at each hour are [1,2,4,5,2].

*/

#include <assert.h>

/*

• Even n: Cat A and Cat B move in opposite directions around an even cycle, so they never collide. Cat B simply follows its normal cycle:
ans = ((k − 1) mod n) + 1

• Odd n: Every ⌊n / 2⌋ steps, Cat A and Cat B’s paths cross, and Cat B is forced to skip one spot forward (effectively taking an extra step). Over k − 1 transitions from hour 1 to hour k, that happens ⌊(k − 1) / ⌊n / 2⌋⌋ times:
ans = ((k − 1 + ⌊(k − 1) / ⌊n / 2⌋⌋) mod n) + 1

*/

int
solve(int n, int k)
{
	int r;

	if (n < 2 || k < 1)
		return 0;

	r = k - 1;
	if (n & 1)
		r += (k - 1) / (n / 2);
	return (r % n) + 1;
}

int
main()
{
	assert(solve(2, 1) == 1);
	assert(solve(2, 2) == 2);
	assert(solve(3, 1) == 1);
	assert(solve(3, 2) == 3);
	assert(solve(3, 3) == 2);
	assert(solve(5, 5) == 2);
	assert(solve(69, 1337) == 65);

	return 0;
}
