/*

Alice is inviting her friends to a party to eat cakes. However, each friend may not be at the same place, so everyone has to meet up at the same location first.

Alice has n friends, where the i-th friend is at position ai. To make everyone be at the same place, Alice has to make multiple group calls. Unfortunately, the signal is weak, and Alice can only call 2 other people at a time.

Being a good person, Alice doesn't want her friends to walk too far. So, for each group call containing the i-th friend and the j-th friend, Alice will tell both of them to meet at some integer location between min(ai,aj) and max(ai,aj) inclusive. After that, both of them will move to that location so quickly that Alice cannot make any group call during their movement. Please note that Alice can call these friends again once they reach that location.

The party is starting soon, so Alice needs to make group calls fast. Help her find the minimum number of group calls she needs to make.

Input

Each test contains multiple test cases. The first line contains the number of test cases t (1≤t≤500). The description of the test cases follows.

The first line of each test case contains an integer n (2≤n≤100) — the number of friends Alice has.

The second line of each test case contains n integers a1,a2,…,an (1≤ai≤10^9) — the locations of her friends.

Output

For each test case, output the minimum number of group calls she needs to make in order for all of her friends to be in the same location.

Example

Input
4
5
1 2 3 4 5
5
1 1 1 2 2
11
3 1 4 1 5 9 2 6 5 3 5
5
1 2 2 2 2

Output
2
2
5
1

Note

In the first test case, the minimum number of group calls is 2. One way to make everyone at the same location is as follows:

    Call the 1-st and 4-th friend and tell them to move to location 3. Their locations are now [3,2,3,3,5].
    Call the 2-nd and 5-th friend and tell them to move to location 3. Their locations are now [3,3,3,3,3].

In the second test case, the minimum number of group calls is 2. One way to make everyone at the same location is as follows:

    Call the 1-st and 4-th friend and tell them to move to location 1. Their locations are now [1,1,1,1,2].
    Call the 4-th and 5-th friend and tell them to move to location 1. Their locations are now [1,1,1,1,1].

*/

#include <assert.h>
#include <stdio.h>

#define nelem(x) (sizeof(x) / sizeof(x[0]))
#define min(a, b) (((a) < (b)) ? (a) : (b))
#define max(a, b) (((a) > (b)) ? (a) : (b))

size_t
solve(int *array, size_t size)
{
	size_t i, j;
	size_t left;
	size_t right;
	size_t result;

	result = size;
	for (i = 0; i < size; i++) {
		left = 0;
		right = 0;
		for (j = 0; j < size; j++) {
			if (array[j] < array[i])
				left++;
			else if (array[j] > array[i])
				right++;
		}
		result = min(result, max(left, right));
	}
	return result;
}

int
main()
{
	int array_1[] = { 1, 2, 3, 4, 5 };
	int array_2[] = { 1, 1, 1, 2, 2 };
	int array_3[] = { 3, 1, 4, 5, 9, 2, 6, 5, 3, 5 };
	int array_4[] = { 1, 2, 2, 2, 2 };

	assert(solve(array_1, nelem(array_1)) == 2);
	assert(solve(array_2, nelem(array_2)) == 2);
	assert(solve(array_3, nelem(array_3)) == 5);
	assert(solve(array_4, nelem(array_4)) == 1);

	return 0;
}
