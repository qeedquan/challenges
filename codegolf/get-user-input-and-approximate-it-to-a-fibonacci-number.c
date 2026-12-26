/*

Make a code that gets user input, Approximates/Rounds it to a number in the Fibonacci Sequence, then Output the 1-based index of the closest Fibonacci number.

Input:1
Output:2
Input:2
Output:4
Input:246
Output:14
Etc...

Note : this example uses the Fibonacci starting with 0 Since Fibonacci uses 2 1's, if the input is 1, it uses the first 1, same for every other repeated number It chooses the Fibonacci number with the smallest absolute difference If the number is equally close to 2 Fibonacci numbers, it uses the smaller number Warning : the input is limited to integers only the shortest code in bytes wins.

*/

#include <assert.h>
#include <stdlib.h>

int
fibc(int n)
{
	int a, b, c, i;

	a = 0;
	b = 1;
	for (i = 1; b < n; i++) {
		c = b;
		b = a + b;
		a = c;
	}
	if (b - n < abs(a - n))
		i += 1;
	return i;
}

int
main()
{
	assert(fibc(1) == 2);
	assert(fibc(2) == 4);
	assert(fibc(246) == 14);
	assert(fibc(456) == 15);

	return 0;
}
