#include <iostream>
#include <iso646.h>
#define ARRAY_SIZE 9
#define HEAP_SIZE 8

void swap(int * x, int * y)
{
	int temp;

	temp = *x;
	*x = *y;
	*y = temp;
}

void pushdown(int array[], int first, int last)
{
	int parent = first;
	int child = parent * 2;

	while (child <= last)
	{
		if ((child < last) && array[child] < array[child + 1])
		{
			child++;
		}
		if (array[parent] >= array[child])
		{
			break;
		}

		swap(&array[parent], &array[child]);
		parent = child; //子を親とする
		child = parent * 2;
	}
}

void heap_sort(int array[])
{
	//まずは配列をヒープ化
	for (int count = HEAP_SIZE / 2; count >= 1; count--)//HEAP_SIZE / 2は葉の親ノード
	{
		pushdown(array, count, HEAP_SIZE);
	}
	for (int count = HEAP_SIZE; count >= 2; count--)
	{
		swap(&array[1], &array[count]);//array[count]ヒープの最も小さきノード
		pushdown(array, 1, count - 1);//count - 1にする理由、今のヒープの親をヒープから除外して、残ったのでヒープを再構築
	}

}

int main()
{
	int array[9] = { 0,14,9,3,12,21,8,1,17 };

	printf("ソート前： ");
	for (int count = 1; count < ARRAY_SIZE; count++)
	{
		printf("%d ", array[count]);
	}
	printf("\n");

	heap_sort(array);

	printf("ソート後： ");
	for (int count = 1; count < ARRAY_SIZE; count++)
	{
		printf("%d ", array[count]);
	}
}