#include <iostream>

using namespace std;

void swap(int * num1, int * num2)
{
	*num1 = *num1 xor *num2;
	*num2 = *num1 xor *num2;
	*num1 = *num1 xor *num2;
}

void insertion_sort(int arr[], int n)
{
	int i
}