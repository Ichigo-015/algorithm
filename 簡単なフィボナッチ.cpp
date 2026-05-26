#include <iostream>

using namespace std;

const long long MOD = 1000000007;

long long fib(long long n)
{
	long long r;
	if (n == 1)
	{
		r = 1;
	}
	else if (n == 2)
	{
		r = 1;
	}
	else
	{
		r = fib(n - 2) + fib(n - 1);
	}
	return r % MOD;
}

int main()
{
	long long num;

	cin >> num;

	cout << fib(num);
}