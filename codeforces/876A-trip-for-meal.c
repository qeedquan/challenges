/*

Winnie-the-Pooh likes honey very much! That is why he decided to visit his friends. Winnie has got three best friends: Rabbit, Owl and Eeyore, each of them lives in his own house. There are winding paths between each pair of houses. The length of a path between Rabbit's and Owl's houses is a meters, between Rabbit's and Eeyore's house is b meters, between Owl's and Eeyore's house is c meters.

For enjoying his life and singing merry songs Winnie-the-Pooh should have a meal n times a day. Now he is in the Rabbit's house and has a meal for the first time. Each time when in the friend's house where Winnie is now the supply of honey is about to end, Winnie leaves that house. If Winnie has not had a meal the required amount of times, he comes out from the house and goes to someone else of his two friends. For this he chooses one of two adjacent paths, arrives to the house on the other end and visits his friend. You may assume that when Winnie is eating in one of his friend's house, the supply of honey in other friend's houses recover (most probably, they go to the supply store).

Winnie-the-Pooh does not like physical activity. He wants to have a meal n times, traveling minimum possible distance. Help him to find this distance.

Input

First line contains an integer n (1 ≤ n ≤ 100) — number of visits.

Second line contains an integer a (1 ≤ a ≤ 100) — distance between Rabbit's and Owl's houses.

Third line contains an integer b (1 ≤ b ≤ 100) — distance between Rabbit's and Eeyore's houses.

Fourth line contains an integer c (1 ≤ c ≤ 100) — distance between Owl's and Eeyore's houses.

Output

Output one number — minimum distance in meters Winnie must go through to have a meal n times.

Examples

Input
3
2
3
1

Output
3

Input
1
2
3
5

Output
0

Note

In the first test case the optimal path for Winnie is the following: first have a meal in Rabbit's house, then in Owl's house, then in Eeyore's house. Thus he will pass the distance 2 + 1 = 3.

In the second test case Winnie has a meal in Rabbit's house and that is for him. So he doesn't have to walk anywhere at all.

*/

#include <assert.h>

#define min(a, b) (((a) < (b)) ? (a) : (b))

/*

The minimum distance Winnie-the-Pooh has to walk is:
    0 if n == 1 (he already eats at Rabbit's house).
    min(a, b) + (n - 2) * min(a, b, c) if n > 1.

Why this works

    First move (n >= 2): Winnie starts at Rabbit's house, so his only immediate options are Owl's house (a) or Eeyore's house (b). He takes min(a, b).
    Remaining n - 2 moves: Once he's at either Owl's or Eeyore's house, he can shuttle back and forth along the shortest edge in the triangle (min(a, b, c))—or stay on whichever of a or b was already smallest—since honey replenishes in the other houses while he eats.

*/

int
solve(int n, int a, int b, int c)
{
	int f, s;

	if (n == 1)
		return 0;

	f = min(a, b);
	s = min(a, min(b, c));
	return f + (n - 2) * s;
}

int
main()
{
	assert(solve(3, 2, 3, 1) == 3);
	assert(solve(1, 2, 3, 5) == 0);

	return 0;
}
