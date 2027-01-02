/*

You are given a string s of length n consisting only of the characters 0 and 1.

You perform the following operation until the string becomes empty: choose some consecutive substring of equal characters, erase it from the string and glue the remaining two parts together (any of them can be empty) in the same order. For example, if you erase the substring 111 from the string 111110, you will get the string 110. When you delete a substring of length l, you get a⋅l+b points.

Your task is to calculate the maximum number of points that you can score in total, if you have to make the given string empty.

Input

The first line contains a single integer t (1≤t≤2000) — the number of testcases.

The first line of each testcase contains three integers n, a and b (1≤n≤100;−100≤a,b≤100) — the length of the string s and the parameters a and b.

The second line contains the string s. The string s consists only of the characters 0 and 1.

Output

For each testcase, print a single integer — the maximum number of points that you can score.

Example

Input
3
3 2 0
000
5 -2 5
11001
6 1 -4
100111

Output
6
15
-2

Note

In the first example, it is enough to delete the entire string, then we will get 2⋅3+0=6 points.

In the second example, if we delete characters one by one, then for each deleted character we will get (−2)⋅1+5=3 points, i. e. 15 points in total.

In the third example, we can delete the substring 00 from the string 100111, we get 1⋅2+(−4)=−2 points, and the string will be equal to 1111, removing it entirely we get 1⋅4+(−4)=0 points. In total, we got −2 points for 2 operations.

*/

#include <cassert>
#include <algorithm>
#include <iostream>
#include <string>

using namespace std;

/*

The optimal score is always n * a + max(n * b, (m / 2 + 1) * b) (using integer division), where n is the length of s and m is the number of maximal contiguous blocks of identical characters in s.

Why the Formula Works

    Every deleted substring contributes a * l + b points, so across k operations that erase the whole string, the a * l terms always sum to n * a regardless of how you group deletions. 
    Only the b term depends on k (total k * b), so the problem reduces to choosing k to maximize k * b:
        If b >= 0: Maximize k by deleting one character at a time (k = n), giving n * (a + b).
        If b < 0: Minimize k. You can first delete all 0-blocks (or all 1-blocks) one by one, merging the remaining characters into a single run of the other digit and deleting it in 1 final move. That takes floor(m / 2) + 1 operations total (e.g., 100111 has m = 3 blocks -> 1 + 1 = 2 moves). 


*/

int solve(int n, int a, int b, string s)
{
	auto m = unique(s.begin(), s.end()) - s.begin();
	auto ops = (b >= 0) ? n : (m / 2 + 1);
	return (n * a) + (ops * b);
}

int main()
{
	assert(solve(3, 2, 0, "000") == 6);
	assert(solve(5, -2, 5, "11001") == 15);
	assert(solve(6, 1, -4, "100111") == -2);

	return 0;
}
