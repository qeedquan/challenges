/*

Your favorite shop sells n Kinder Surprise chocolate eggs. You know that exactly s stickers and exactly t toys are placed in n eggs in total.

Each Kinder Surprise can be one of three types:

    it can contain a single sticker and no toy;
    it can contain a single toy and no sticker;
    it can contain both a single sticker and a single toy.

But you don't know which type a particular Kinder Surprise has. All eggs look identical and indistinguishable from each other.

What is the minimum number of Kinder Surprise Eggs you have to buy to be sure that, whichever types they are, you'll obtain at least one sticker and at least one toy?

Note that you do not open the eggs in the purchasing process, that is, you just buy some number of eggs. It's guaranteed that the answer always exists.

Input

The first line contains the single integer T (1≤T≤100) — the number of queries.

Next T lines contain three integers n, s and t each (1≤n≤10^9, 1≤s,t≤n, s+t≥n) — the number of eggs, stickers and toys.

All queries are independent.

Output

Print T integers (one number per query) — the minimum number of Kinder Surprise Eggs you have to buy to be sure that, whichever types they are, you'll obtain at least one sticker and one toy

Example

Input
3
10 5 7
10 10 10
2 1 1

Output
6
1
2

Note

In the first query, we have to take at least 6 eggs because there are 5 eggs with only toy inside and, in the worst case, we'll buy all of them.

In the second query, all eggs have both a sticker and a toy inside, that's why it's enough to buy only one egg.

In the third query, we have to buy both eggs: one with a sticker and one with a toy.

*/

#include <assert.h>

#define max(a, b) (((a) > (b)) ? (a) : (b))

typedef long long vlong;

/*

Logic & Formula

To guarantee both items, consider the worst-case scenario (Pigeonhole Principle):
- Eggs without a sticker. Since there are n eggs total and s stickers, at most n - s eggs do not contain a sticker (meaning they contain only a toy).
- Eggs without a toy. Similarly, at most n - t eggs do not contain a toy (meaning they contain only a sticker).
- Worst-case picks. In the worst case, you could pick all eggs missing one of the items before getting the other, which is max(n - s, n - t) eggs. Buying one more egg guarantees you get both.

*/

vlong
solve(vlong n, vlong s, vlong t)
{
	return max(n - s, n - t) + 1;
}

int
main()
{
	assert(solve(10, 5, 7) == 6);
	assert(solve(10, 10, 10) == 1);
	assert(solve(2, 1, 1) == 2);

	return 0;
}
