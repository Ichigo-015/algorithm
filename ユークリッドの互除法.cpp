#include <iostream>

long long GCD(long long A, long long B)
{
	if (B == 0)
		return A;
	else
		return GCD(B, A % B);
}

int main()
{
	long long num1, num2;

	std::cin >> num1 >> num2;

	if (num1 > num2)
	{
		long long temp = num1;
		num1 = num2;
		num2 = temp;
	}

	std::cout << GCD(num1, num2);
}