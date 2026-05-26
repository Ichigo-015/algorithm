#include <iostream>

#define MOD 1000000007

using namespace std;	

int main()
{
	long long power, b;

	cin >> power >> b;

	for (int i = 0; i < b; i++)
	{
		power *= power;
		power %= MOD;
	}

	cout << power << endl;
}