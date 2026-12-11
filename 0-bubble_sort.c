#include <stdio.h>
#include "sort.h"


void swap(int *arr, int i, int j)
{
int temp = arr[i];
arr[i] = arr[j];
arr[j] = temp;
}

void bubble_sort(int *array, size_t size)
{
for (int i = 0; i < n - 1; i++)
{


for (int j = 0; j < n - i - 1; j++)
{
if (arr[j] > arr[j + 1])
swap(arr, j, j + 1);
}
}
}
