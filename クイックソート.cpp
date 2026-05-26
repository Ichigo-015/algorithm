#include <iostream>

#define MAX 8

using namespace std;

void swap(int* num1, int* num2)
{
    int temp;
    temp = *num1;
    *num1 = *num2;
    *num2 = temp;
	//*num1 = *num1 xor *num2;
	//*num2 = *num1 xor *num2;
	//*num1 = *num1 xor *num1;
}

void display(int* array)
{
    int i;

    for (i = 0; i < MAX; i++)
    {
        for (i = 0; i < MAX; i++) { printf("%d ", array[i]); }
        printf("\n");
    }
}

int partition(int left, int right, int* array)
{
    int l, r, pivot;

    l = left;
    r = right;
    pivot = array[(l + r) / 2];

    while (1)
    {
        while (array[l] < pivot)
        {
            l++;
            if (l > right)
                break;
        }
        while (array[r] >= pivot)
        {
            r--;
            if (r < left)
                break;
        }

        if (r < left)
        {
            array[(left + right) / 2] = array[left];
            array[left] = pivot;
            return left + 1;
        }
        else if (l <= r)
        {
            swap(array[l], array[r]);
            l++;
            r--;
        }
        else
            break;
    }
    return l;
}

void quick_sort(int left, int right, int* array)
{
    int k;

    if (right <= left)
        return;

    k = partition(left, right, array);
    display(array);

    quick_sort(left, k - 1, array);
    quick_sort(k, right, array);
}

int main()
{
    int array[8] = { 30, 50, 70, 40, 20, 80, 60, 10 };
    int i;

    printf("Before sort: ");
    for (i = 0; i < MAX; i++) { printf("%d ", array[i]); }
    printf("\n");

    quick_sort(0, MAX - 1, array);

    printf("After sort: ");
    for (i = 0; i < MAX; i++) { printf("%d ", array[i]); }
    printf("\n");

    return 0;
}