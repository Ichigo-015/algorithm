#include <iostream>

#define N 4

int count = 0;

int fib1(int n)
{
	count++;
	int r;

	if (n == 0)
	{
		r = 0;
	}
	else if (n == 1)
	{
		r = 1;
	}
	else
	{
		r = fib1(n - 2) + fib1(n - 1);
	}
	return r;
}

int main()
{
	printf("F%d = %d\n", N, fib1(N));
	printf("%d", count);
}