/*

You can count 0, 1, 2, 3, 4. But to get from 3 to 4 you have to change 3 bits at once. Given a number of bits, how can you go through all numbers once, but change at each step only 1! bit.

Here is an example for 3 bits:

000 100 110 010 011 111 101 001
so the output is:

0 1 3 2 6 7 5 4
Rules:
given a number of bits n, return a list of 2^n unique numbers
between to consecutive numbers only one bit is different
the shorter the code the better

*/

package main

import "core:fmt"

main :: proc() {
	gen(3)
}

gen :: proc(n: uint) {
	fmt.printf("n={}\n", n)
	for i := 0; i < 1<<n; i += 1 {
		fmt.println(i~(i>>1))
	}
	fmt.println()
}
