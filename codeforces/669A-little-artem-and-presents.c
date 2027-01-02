/*

Little Artem got n stones on his birthday and now wants to give some of them to Masha. He knows that Masha cares more about the fact of receiving the present, rather than the value of that present, so he wants to give her stones as many times as possible. However, Masha remembers the last present she received, so Artem can't give her the same number of stones twice in a row. For example, he can give her 3 stones, then 1 stone, then again 3 stones, but he can't give her 3 stones and then again 3 stones right after that.

How many times can Artem give presents to Masha?

Input

The only line of the input contains a single integer n (1 ≤ n ≤ 10^9) — number of stones Artem received on his birthday.

Output

Print the maximum possible number of times Artem can give presents to Masha.

Examples

Input
1

Output
1

Input
2

Output
1

Input
3

Output
2

Input
4

Output
3

Note

In the first sample, Artem can only give 1 stone to Masha.

In the second sample, Atrem can give Masha 1 or 2 stones, though he can't give her 1 stone two times.

In the third sample, Atrem can first give Masha 2 stones, a then 1 more stone.

In the fourth sample, Atrem can first give Masha 1 stone, then 2 stones, and finally 1 stone again.

*/

#include <assert.h>

typedef long long vlong;

/*

The maximum number of presents is 2 * (n // 3) if n is divisible by 3, and 2 * (n // 3) + 1 otherwise.

Why it works

    To maximize the number of gifts without giving the same positive number of stones twice in a row, use the smallest distinct sizes: 1, 2, 1, 2, ....
    Every pair (1, 2) takes 3 stones and gives 2 presents.
    If n % 3 == 0, you only get those full pairs (2 * (n // 3) presents).
    If n % 3 is 1 or 2, the leftover stones can fund one more present (+1), since you can always pick a size different from the previous one (e.g., 1 for n = 1 or 4, 2 for n = 2, 1 then 2 for n = 3).

*/

vlong
solve(vlong n)
{
	vlong r;

	if (n < 1)
		return 0;

	r = 2 * (n / 3);
	if (n % 3)
		r += 1;
	return r;
}

int
main()
{
	assert(solve(1) == 1);
	assert(solve(2) == 1);
	assert(solve(3) == 2);
	assert(solve(4) == 3);

	return 0;
}
