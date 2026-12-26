/*

It is known that a contest can be represented by a string s, consisting of uppercase Latin letters that denote problems. It is also known that a contest is difficult if it contains "FFT" or "NTT" as a contiguous substring.

Your task is to rearrange the problem in contest s in such a way that this contest is not difficult. If the initial contest is not difficult, you may leave it as it is.

Input

Each test consists of several test cases. The first line contains a single integer t (1≤t≤104) — the number of test cases. The description of the test cases follows.

The only line of each test case contains s (1≤|s|≤2⋅10^5).

Additional constraints on the input data:

    The total length of strings across all test cases does not exceed 2⋅10^5. 

Output

For each test case, output a string — a non-difficult contest that was obtained from s by rearranging the letters.

If there are multiple correct answers, you may output any. It can be shown that at least one correct answer always exists.

Example

Input
5
FFT
ABFBANTTA
FFTNTT
FFTFFTFFTNNTNNT
AFFTBFFNTTFTTZ

Output
FTF
ABFBANATT
NTFTFT
TFFFFFFNTNTNTNT
AFTFBTTFFNFTTZ

*/

#include <cassert>
#include <algorithm>
#include <print>
#include <string>

using namespace std;

/*

Because both forbidden patterns ("FFT" and "NTT") end with the letter 'T',
you can prevent them from ever forming by sorting the string in descending alphabetical order (reverse sorting).

Why it works:
In descending order (e.g., 'Z' down to 'A'), all 'T' characters appear before any 'N' or 'F' characters.
Since 'T' precedes 'N' and 'F', neither "FFT" nor "NTT" can ever occur consecutively.

*/

string solve(string input)
{
	sort(input.rbegin(), input.rend());
	return input;
}

int main()
{
	println("{}", solve("FFT"));
	println("{}", solve("ABFBANTTA"));
	println("{}", solve("FFTNTT"));
	println("{}", solve("FFTFFTFFTNNTNNT"));
	println("{}", solve("AFFTBFFNTTFTTZ"));

	return 0;
}
