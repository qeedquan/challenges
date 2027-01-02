/*

Polycarp urgently needs a shovel! He comes to the shop and chooses an appropriate one. The shovel that Policarp chooses is sold for k burles. Assume that there is an unlimited number of such shovels in the shop.

In his pocket Polycarp has an unlimited number of "10-burle coins" and exactly one coin of r burles (1 ≤ r ≤ 9).

What is the minimum number of shovels Polycarp has to buy so that he can pay for the purchase without any change? It is obvious that he can pay for 10 shovels without any change (by paying the requied amount of 10-burle coins and not using the coin of r burles). But perhaps he can buy fewer shovels and pay without any change. Note that Polycarp should buy at least one shovel.

Input
The single line of input contains two integers k and r (1 ≤ k ≤ 1000, 1 ≤ r ≤ 9) — the price of one shovel and the denomination of the coin in Polycarp's pocket that is different from "10-burle coins".

Remember that he has an unlimited number of coins in the denomination of 10, that is, Polycarp has enough money to buy any number of shovels.

Output
Print the required minimum number of shovels Polycarp has to buy so that he can pay for them without any change.

Examples

Input
117 3

Output
9

Input
237 7

Output
1

Input
15 2

Output
2

Note
In the first example Polycarp can buy 9 shovels and pay 9·117 = 1053 burles. Indeed, he can pay this sum by using 10-burle coins and one 3-burle coin. He can't buy fewer shovels without any change.

In the second example it is enough for Polycarp to buy one shovel.

In the third example Polycarp should buy two shovels and pay 2·15 = 30 burles. It is obvious that he can pay this sum without any change.

*/

#include <assert.h>
#include <stdio.h>

/*

Because you have unlimited 10-burle coins, you can pay any multiple of 10 cleanly.
If you also use your single r-burle coin, you can pay any total whose last digit is r.
So x shovels works if and only if (x * k) % 10 == 0 or (x * k) % 10 == r.
Since x is at least 1 and at most 10 (as last digits cycle every 10 multiples), looping x from 1 to 10 is fast and guaranteed to find the answer.

*/

int
find(int k, int r)
{
	int t, x;

	for (x = 1; x <= 10; x++) {
		t = (x * k) % 10;
		if (t == 0 || t == r)
			return x;
	}
	return -1;
}

int
main()
{
	assert(find(117, 3) == 9);
	assert(find(237, 7) == 1);
	assert(find(15, 2) == 2);

	return 0;
}
