/*

A word or a sentence in some language is called a pangram if all the characters of the alphabet of this language appear in it at least once. Pangrams are often used to demonstrate fonts in printing or test the output devices.

You are given a string consisting of lowercase and uppercase Latin letters. Check whether this string is a pangram. We say that the string contains a letter of the Latin alphabet if this letter occurs in the string in uppercase or lowercase.

Input

The first line contains a single integer n (1 ≤ n ≤ 100) — the number of characters in the string.

The second line contains the string. The string consists only of uppercase and lowercase Latin letters.

Output

Output "YES", if the string is a pangram and "NO" otherwise.

Examples

Input
12
toosmallword

Output
NO

Input
35
TheQuickBrownFoxJumpsOverTheLazyDog

Output
YES

*/

#include <cassert>
#include <cctype>
#include <string>

using namespace std;

string pangram(const string &input)
{
	unsigned long mask = 0;
	for (auto symbol : input)
	{
		symbol = tolower(symbol);
		if ('a' <= symbol && symbol <= 'z')
			mask |= (1 << (symbol - 'a'));
	}
	return (mask == 0x3ffffff) ? "YES" : "NO";
}

int main()
{
	assert(pangram("toosmallword") == "NO");
	assert(pangram("TheQuickBrownFoxJumpsOverTheLazyDog") == "YES");

	return 0;
}
