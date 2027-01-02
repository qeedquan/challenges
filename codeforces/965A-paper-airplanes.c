/*

To make a paper airplane, one has to use a rectangular piece of paper. From a sheet of standard size you can make s airplanes.

A group of k people decided to make n airplanes each.
They are going to buy several packs of paper, each of them containing p sheets,
and then distribute the sheets between the people. Each person should have enough sheets to make n airplanes.
How many packs should they buy?

Input
The only line contains four integers k, n, s, p (1≤k,n,s,p≤10^4) — the number of people, the number of airplanes each should make, the number of airplanes that can be made using one sheet and the number of sheets in one pack, respectively.

Output
Print a single integer — the minimum number of packs they should buy.

Examples

Input
5 3 2 3

Output
4

Input
5 3 100 1

Output
5

Note
In the first sample they have to buy 4
 packs of paper: there will be 12
 sheets in total, and giving 2
 sheets to each person is enough to suit everyone's needs.

In the second sample they have to buy a pack for each person as they can't share sheets.

*/

#include <assert.h>

typedef long long vlong;

/*

Each person must receive enough whole sheets of their own to make n airplanes. You can't split a single sheet between two people.

Sheets needed per person: ceil(n / s), or (n + s - 1) / s using integer division.
Total sheets needed: sheets_per_person * k.
Packs needed: ceil(total_sheets / p), or (total_sheets + p - 1) / p using integer division.

*/

vlong
solve(vlong k, vlong n, vlong s, vlong p)
{
	vlong sheets, total, packs;

	if (k < 1 || n < 1 || s < 1 || p < 1)
		return 0;

	sheets = (n + s - 1) / s;
	total = sheets * k;
	packs = (total + p - 1) / p;
	return packs;
}

int
main()
{
	assert(solve(5, 3, 2, 3) == 4);
	assert(solve(5, 3, 100, 1) == 5);

	return 0;
}
