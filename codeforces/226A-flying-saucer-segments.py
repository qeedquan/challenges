#!/usr/bin/env python3

"""

An expedition group flew from planet ACM-1 to Earth in order to study the bipedal species (its representatives don't even have antennas on their heads!).

The flying saucer, on which the brave pioneers set off, consists of three sections. These sections are connected by a chain: the 1-st section is adjacent only to the 2-nd one, the 2-nd one — to the 1-st and the 3-rd ones, the 3-rd one — only to the 2-nd one. The transitions are possible only between the adjacent sections.

The spacecraft team consists of n aliens. Each of them is given a rank — an integer from 1 to n. The ranks of all astronauts are distinct. The rules established on the Saucer, state that an alien may move from section a to section b only if it is senior in rank to all aliens who are in the segments a and b (besides, the segments a and b are of course required to be adjacent). Any alien requires exactly 1 minute to make a move. Besides, safety regulations require that no more than one alien moved at the same minute along the ship.

Alien A is senior in rank to alien B, if the number indicating rank A, is more than the corresponding number for B.

At the moment the whole saucer team is in the 3-rd segment. They all need to move to the 1-st segment. One member of the crew, the alien with the identification number CFR-140, decided to calculate the minimum time (in minutes) they will need to perform this task.

Help CFR-140, figure out the minimum time (in minutes) that all the astronauts will need to move from the 3-rd segment to the 1-st one. Since this number can be rather large, count it modulo m.

Input

The first line contains two space-separated integers: n and m (1 ≤ n, m ≤ 10^9) — the number of aliens on the saucer and the number, modulo which you should print the answer, correspondingly.

Output

Print a single number — the answer to the problem modulo m.

Examples

Input
1 10

Output
2

Input
3 8

Output
2

Note

In the first sample the only crew member moves from segment 3 to segment 2, and then from segment 2 to segment 1 without any problems. Thus, the whole moving will take two minutes.

"""

"""

Why It's 3^n - 1

Think of it recursively by rank:
- Base case (n = 1): 1 alien goes 3 -> 2 -> 1, taking 2 = 3^1 - 1 moves.
- Recursive step: To move the top alien (rank n) from segment 3 to segment 1 while obeying the seniority rule, the lower n-1 aliens have to clear out of the way in stages:
    1. Move the first n-1 aliens from 3 to 1: f(n-1) moves.
    2. Move alien n from 3 to 2: 1 move.
    3. Move the n-1 aliens from 1 to 3 (so alien n can pass): f(n-1) moves.
    4. Move alien n from 2 to 1: 1 move.
    5. Move the n-1 aliens from 3 to 1: f(n-1) moves.

That gives:
f(n) = 3f(n-1) + 2

With f(1) = 2, unrolling gives f(n) = 3^n - 1.

"""

def solve(n, m):
	if m == 0:
		return 0
	return (pow(3, n, m) - 1) % m

def main():
	assert(solve(1, 10) == 2)
	assert(solve(3, 8) == 2)

main()
