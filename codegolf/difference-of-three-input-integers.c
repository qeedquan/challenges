/*

Implement a function diff that takes as input three integers x, y, and z. It should return whether subtracting one of these numbers from another gives the third.

Test cases:
diff(5, 3, 2) yields True because 5 - 3 = 2
diff(2, 3, 5) yields True because 5 - 3 = 2
diff(2, 5, 3) yields True because 5 - 3 = 2
diff(-2, 3, 5) yields True because 3 - 5 is -2
diff(-5, -3, -2) # -5 - -2 is -3
diff(2, 3, -5) yields False
diff(10, 6, 4) yields True because 10 - 6 = 4
diff(10, 6, 3) yields False

You don't have to name the function, you may implement default input methods the examples above are not a strict guideline.

*/

#include <assert.h>

bool
diff(int a, int b, int c)
{
	return (a + b == c) || (b + c == a) || (c + a == b);
}

int
main()
{
	assert(diff(5, 3, 2) == true);
	assert(diff(2, 3, 5) == true);
	assert(diff(2, 5, 3) == true);
	assert(diff(-2, 3, 5) == true);
	assert(diff(-5, -3, -2) == true);
	assert(diff(2, 3, -5) == false);
	assert(diff(10, 6, 4) == true);
	assert(diff(10, 6, 3) == false);

	return 0;
}
