/*

Last summer Peter was at his granny's in the country, when a wolf attacked sheep in the nearby forest. Now he fears to walk through the forest, to walk round the forest, even to get out of the house. He explains this not by the fear of the wolf, but by a strange, in his opinion, pattern of the forest that has n levels, where n is an even number.

In the local council you were given an area map, where the granny's house is marked by point H, parts of dense forest are marked grey (see the picture to understand better).

After a long time at home Peter decided to yield to his granny's persuasions and step out for a breath of fresh air. Being prudent, Peter plans the route beforehand. The route, that Peter considers the most suitable, has the following characteristics:

it starts and ends in the same place — the granny's house;
the route goes along the forest paths only (these are the segments marked black in the picture);
the route has positive length (to step out for a breath of fresh air Peter has to cover some distance anyway);
the route cannot cross itself;
there shouldn't be any part of dense forest within the part marked out by this route;
You should find the amount of such suitable oriented routes modulo 1000000009.

https://espresso.codeforces.com/92989409c771b378af1cd21276749b747a7748aa.png

The example of the area map for n = 12 is given in the picture. Since the map has a regular structure, you can construct it for other n by analogy using the example.

Input
The input data contain the only even integer n (2 ≤ n ≤ 10^6).

Output
Output the only number — the amount of Peter's routes modulo 1000000009.

Examples
Input
2

Output
10

Input
4

Output
74

*/

#include <assert.h>
#include <stdio.h>

typedef long long vlong;

vlong
solve(vlong n)
{
	static const vlong mod = 1000000009;

	vlong a, b, c;

	if (n < 2 || (n % 2))
		return 0;

	a = 2;
	b = 2;
	c = 4;
	for (n -= 2; n > 0; n -= 2) {
		a = (a * 2) % mod;
		c = (c * (a - 3)) % mod;
		b = (b + c) % mod;
	}
	return ((b * b + 1) * 2) % mod;
}

int
main()
{
	assert(solve(2) == 10);
	assert(solve(4) == 74);
	assert(solve(6) == 1354);

	return 0;
}
