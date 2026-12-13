#include "sort.h"

/**
 * lomuto_partition - partitions the array using Lomuto scheme
 * @array: array to partition
 * @size: full size of the array (for printing)
 * @low: starting index of the partition
 * @high: ending index of the partition (pivot)
 *
 * Return: index of the pivot after partition
 */
int lomuto_partition(int *array, size_t size, int low, int high)
{
	int pivot = array[high];
	int i = low - 1;
	int j, tmp;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			if (i != j)
			{
				tmp = array[i];
				array[i] = array[j];
				array[j] = tmp;
				print_array(array, size);
			}
		}
	}

	if (array[i + 1] != array[high])
	{
		tmp = array[i + 1];
		array[i + 1] = array[high];
		array[high] = tmp;
		print_array(array, size);
	}

	return (i + 1);
}

/**
 * quick_sort_range - recursive quicksort implementation
 * @array: array to sort
 * @size: full size of the array
 * @low: starting index
 * @high: ending index
 */
void quick_sort_range(int *array, size_t size, int low, int high)
{
	int p;

	if (low < high)
	{
		p = lomuto_partition(array, size, low, high);
		quick_sort_range(array, size, low, p - 1);
		quick_sort_range(array, size, p + 1, high);
	}
}

/**
 * quick_sort - sorts an array of integers using Quick sort (Lomuto)
 * @array: array to sort
 * @size: size of the array
 */
void quick_sort(int *array, size_t size)
{
	if (!array || size < 2)
		return;

	quick_sort_range(array, size, 0, (int)size - 1);
}
