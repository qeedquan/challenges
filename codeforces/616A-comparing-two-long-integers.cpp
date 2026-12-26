/*

You are given two very long integers a, b (leading zeroes are allowed). You should check what number a or b is greater or determine that they are equal.

The input size is very large so don't use the reading of symbols one by one. Instead of that use the reading of a whole line or token.

As input/output can reach huge size it is recommended to use fast input/output methods: for example, prefer to use scanf/printf instead of cin/cout in C++, prefer to use BufferedReader/PrintWriter instead of Scanner/System.out in Java. Don't use the function input() in Python2 instead of it use the function raw_input().

Input
The first line contains a non-negative integer a.

The second line contains a non-negative integer b.

The numbers a, b may contain leading zeroes. Each of them contains no more than 10^6 digits.

Output
Print the symbol "<" if a < b and the symbol ">" if a > b. If the numbers are equal print the symbol "=".

Examples

Input
9
10

Output
<

Input
11
10

Output
>

Input
00012345
12345

Output
=

Input
0123
9

Output
>

Input
0123
111

Output
>

*/

#include <cassert>
#include <iostream>
#include <string>

using namespace std;

string trim(const string &input)
{
	auto position = input.find_first_not_of('0');
	if (position == string::npos)
		return "0";
	return input.substr(position);
}

int compare(string a, string b)
{
	a = trim(a);
	b = trim(b);
	if (a.size() != b.size())
		return (a.size() < b.size()) ? '<' : '>';
	if (a < b)
		return '<';
	if (a > b)
		return '>';
	return '=';
}

int main()
{
	assert(compare("9", "10") == '<');
	assert(compare("11", "10") == '>');
	assert(compare("00012345", "12345") == '=');
	assert(compare("0123", "9") == '>');
	assert(compare("0123", "111") == '>');

	return 0;
}
