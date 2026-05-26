#include <iostream>

#define MOD 1000000007

using namespace std;

long long fib(long long n)
{
	if (n == 1 || n == 2)
		return 1;

	int prev1 = 1, prev2 = 1;
	long long current = 0;
	for (long long i = 3; i <= n; i++)
	{
		current = (prev1 + prev2) % MOD;
		prev2 = prev1;
		prev1 = current;
	}

	return current;
}

int main()
{
	int N;

	cin >> N;

	cout << fib(N);
}