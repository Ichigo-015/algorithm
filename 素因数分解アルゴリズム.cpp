#include <iostream>
#include <cmath>

void factorization(long long num)
{
	for (long long count = 2; count * count <= num; count++)
	{
		while (num % count == 0)
		{
			num = num / count;
			std::cout << count << ' ';
		}
	}
	if (num != 1)
	std::cout << num;
}

int main()
{
	long long num;

	std::cin >> num;

	factorization(num);
}