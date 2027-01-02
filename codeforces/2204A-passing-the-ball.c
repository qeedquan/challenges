/*

During a physical education class, n students are lined up, numbered from 1 to n from left to right.

For each student, it is known that if they receive the ball, they will pass it either to the neighbor on their left or to the neighbor on their right.
This is specified by a string s of n characters.
Each character of the string is either L or R, where si is L if the i-th student passes the ball to student (i−1), or si is R if the i-th student passes the ball to student (i+1).
The first student always passes the ball to the second, and the last one to the second last (in other words, the string s starts with the character R and ends with the character L).

Consider the following process:

first, the first student receives the ball; then, exactly n times, the following occurs: the student who currently has the ball passes it to their neighbor (according to the rules described above).
Your task is to determine how many students will receive the ball at least once during this process.

Input
The first line contains a single integer t (1≤t≤10000) — the number of test cases.

Each test case consists of two lines:

the first line contains a single integer n (2≤n≤50) — the number of students;
the second line contains s — a sequence of n characters L and R. The first character of the sequence is R, and the last is L.

Output
For each test case, print one integer — the number of students who will receive the ball at least once during the described process.

Example

Input
3
4
RLRL
6
RRRRRL
9
RRLRRRRRL

Output
2
6
3
Note
In the first example, student 1 receives the ball and passes it to student 2, who returns it back to student 1, who passes it back to student 2, and so on. Only students 1 and 2 received the ball.

In the second example, student 1 passes the ball to student 2, who passes it to student 3, who passes it to student 4, who passes it to student 5, who passes it to student 6, who returns it to student 5. Each student received the ball at least once.

*/

#include <assert.h>
#include <stdio.h>

/*

The answer is simply 1 plus the number of consecutive Rs starting from index 0 (1 + k, where s[0..k-1] are all 'R' and s[k] == 'L'). You can view the official statement on Codeforces Problem 2204A.

Why It Works

- Student 1 (0-indexed 0) starts with the ball and s[0] is always 'R', so they pass to student 2 (index 1).
- As long as the current student has 'R', the ball keeps moving right to the next student (1 -> 2 -> ... -> k + 1).
- Once the ball hits a student with 'L' (at index k), it bounces back left toward students who already had it.

*/

size_t
solve(size_t n, const char *s)
{
	size_t r;

	r = 0;
	while (r < n && s[r] == 'R')
		r += 1;
	return r + 1;
}

int
main()
{
	assert(solve(4, "RLRL") == 2);
	assert(solve(6, "RRRRRL") == 6);
	assert(solve(9, "RRLRRRRRL") == 3);

	return 0;
}
