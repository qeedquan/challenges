/*

Year 2118. Androids are in mass production for decades now, and they do all the work for humans. But androids have to go to school to be able to solve creative tasks. Just like humans before.

It turns out that high school struggles are not gone. If someone is not like others, he is bullied. Vasya-8800 is an economy-class android which is produced by a little-known company. His design is not perfect, his characteristics also could be better. So he is bullied by other androids.

One of the popular pranks on Vasya is to force him to compare xy with yx. Other androids can do it in milliseconds while Vasya's memory is too small to store such big numbers.

Please help Vasya! Write a fast program to compare xy with yx for Vasya, maybe then other androids will respect him.

Input
On the only line of input there are two integers x and y (1≤x,y≤10^9).

Output
If xy<yx, then print '<' (without quotes). If xy>yx, then print '>' (without quotes). If xy=yx, then print '=' (without quotes).

Examples

Input
5 8

Output
>

Input
10 3

Output
<

Input
6 6

Output
=

Note
In the first example 5^8=5⋅5⋅5⋅5⋅5⋅5⋅5⋅5=390625, and 8^5=8⋅8⋅8⋅8⋅8=32768. So you should print '>'.

In the second example 10^3=1000<3^10=59049.

In the third example 6^6=46656=6^6.

*/

#include <assert.h>
#include <math.h>

/*

Since x, y >= 1, taking the natural log preserves the inequality:
x^y > y^x <=> y * ln(x) > x * ln(y) <=> ln(x) / x > ln(y) / y

Let f(t) = ln(t) / t for t >= 1:
- f(t) increases from 0 at t = 1 up to its maximum at t = e ~= 2.718.
- f(t) decreases for t > e.
- Note that f(2) = f(4) = ln(2) / 2, so 2^4 = 4^2 = 16.

Because x and y can be up to 10^9, avoid floating-point precision issues by handling small values directly and comparing y * ln(x) with x * ln(y) (using long double or checking small cases):
1. If x == y, print =.
2. If one of them is 1:
   - If x == 1 (and y > 1), 1^y = 1 < y^1, so print <.
   - If y == 1 (and x > 1), x^1 > 1^x = 1, so print >.
3. For x, y >= 2:
   - The only distinct pair with equal values is {2, 4} (2^4 = 4^2).
   - Otherwise, compare y * log(x) and x * log(y) (with a tiny epsilon if needed,
     though for x, y >= 2 and (x, y) != (2, 4) or (4, 2), they aren't equal).

*/

long
cmp(long x, long y)
{
	double lhs, rhs;

	if (x == y)
		return '=';
	if (x == 1)
		return '<';
	if (y == 1)
		return '>';
	if ((x == 2 && y == 4) || (x == 4 && y == 2))
		return '=';

	lhs = y * log(x);
	rhs = x * log(y);
	if (lhs < rhs)
		return '<';
	if (lhs > rhs)
		return '>';
	return '=';
}

int
main()
{
	assert(cmp(5, 8) == '>');
	assert(cmp(10, 3) == '<');
	assert(cmp(6, 6) == '=');

	return 0;
}
