/*

Mad scientist Mike is building a time machine in his spare time. To finish the work, he needs a resistor with a certain resistance value.

However, all Mike has is lots of identical resistors with unit resistance R0 = 1. Elements with other resistance can be constructed from these resistors. In this problem, we will consider the following as elements:

one resistor;
an element and one resistor plugged in sequence;
an element and one resistor plugged in parallel.

https://espresso.codeforces.com/249f698ce0d3719cb8e438a16a1349fe8a3a1aa5.png

With the consecutive connection the resistance of the new element equals R = Re + R0. With the parallel connection the resistance of the new element equals . In this case Re equals the resistance of the element being connected.

Mike needs to assemble an element with a resistance equal to the fraction . Determine the smallest possible number of resistors he needs to make such an element.

Input
The single input line contains two space-separated integers a and b (1 ≤ a, b ≤ 1018). It is guaranteed that the fraction  is irreducible. It is guaranteed that a solution always exists.

Output
Print a single number — the answer to the problem.

Please do not use the %lld specifier to read or write 64-bit integers in С++. It is recommended to use the cin, cout streams or the %I64d specifier.

Examples

Input
1 1

Output
1

Input
3 2

Output
3

Input
199 200

Output
200

Note
In the first sample, one resistor is enough.

In the second sample one can connect the resistors in parallel, take the resulting element and connect it to a third resistor consecutively. Then, we get an element with resistance . We cannot make this element using two resistors.

*/

#include <assert.h>

typedef long long vlong;

/*

Key Idea

- 1 resistor gives resistance 1/1.
- Adding a resistor in series to resistance R gives R + 1.
- Adding a resistor in parallel to resistance R gives 1/(1/R + 1) = R/(R + 1) (or equivalently, taking the reciprocal 1/R corresponds to flipping between series and parallel trees).

Working backwards from a/b to 1/1:
- If a > b, we can peel off floor(a / b) series resistors (subtracting b from a repeatedly, i.e., taking a / b steps at once and setting a %= b).
- If a < b, taking the reciprocal gives b/a, which corresponds to parallel steps; swapping (a, b) -> (b, a) lets us apply the same division logic.

This is identical to the Euclidean algorithm: at each step, add a / b to the answer and update (a, b) to (b, a % b) until b == 0.

*/

vlong
solve(vlong a, vlong b)
{
	vlong c, r;

	r = 0;
	while (b > 0) {
		r += a / b;
		c = a % b;
		a = b;
		b = c;
	}
	return r;
}

int
main()
{
	assert(solve(1, 1) == 1);
	assert(solve(3, 2) == 3);
	assert(solve(199, 200) == 200);

	return 0;
}
