/*

The Ghimire numbers are an integer sequence defined using sublists of positive integers and a repeating pattern of signs.

Given a positive integer n, compute the nth Ghimire number, denoted by G(n).

Definition
The 3-sign sum of a list of consecutive integers is calculated by summing each element in the list, but each third element (starting from the third) is negated.

For example, the 3-sign sum of  [1,2,3,4,5] is

1 + 2 - 3 + 4 + 5 = 9
The Ghimire number G(n) is the sum of the 3-sign sum of each sublist of [1, 2, ..., n].

For example, to calculate G(3), find the 3-sign sum of each sublists:

Sublist	3-Sign Sum
[1]	1 = 1
[2]	2 = 2
[3]	3 = 3
[1, 2]	1 + 2 = 3
[2, 3]	2 + 3 = 5
[1, 2, 3]	1 + 2 - 3 = 0
Then  G(3)=1+2+3+3+5+0=14.

Challenge
Write a program or function that takes a positive integer n as input and outputs G(n) .

Examples
Input	Output
0	0
1	1
2	6
3	14
4	30

Rules
The input n will be a nonnegative integer.
Default sequence rules apply, meaning you can:
Take in an integer n and output the nth term (0-indexed or 1-indexed).
Take in an integer n and output the first n terms.

Take in no input and output the indefinite sequence.
This is code-golf so the shortest valid submission in bytes wins.
Standard loopholes are forbidden.
Standard rules and default I/O rules apply as well.

Source
The sequence comes from Question B3 of the 2024 Canadian Intermediate Mathematics Contest (CIMC), published by the Centre for Education in Mathematics and Computing (CEMC). This challenge asks you to compute the sequence rather than solve the original problems there.

*/

#include <assert.h>
#include <stdio.h>

int
f(int n, int k)
{
	int x, y;

	if (n < 1)
		return 0;

	if (k == 0)
		return k;

	x = k;
	y = ((x / 3) * 2) - x;
	k -= 1;
	return x * y * (k - n) + f(n, k);
}

int
ghimire(int n)
{
	return f(n, n);
}

int
main()
{
	assert(ghimire(0) == 0);
	assert(ghimire(1) == 1);
	assert(ghimire(2) == 6);
	assert(ghimire(3) == 14);
	assert(ghimire(4) == 30);
	assert(ghimire(10) == 550);

	return 0;
}
