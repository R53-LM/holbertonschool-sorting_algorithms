#include "sort.h"

/**
 * partition - places the pivot in its correct position.
 * @array: The array to be sorted
 * @low: The first index of the partition
 * @high: The last index of the partition
 * @size: Number of elements in the array
 *
 * Return: The final position of the pivot
 */
static int partition(int *array, int low, int high, size_t size)
{
	int pivot, i, j, stock;

	pivot = array[high];
	i = low;
	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			if (i != j)
			{
				stock = array[i];
				array[i] = array[j];
				array[j] = stock;
				print_array(array, size);
			}
			i++;
		}
	}
	if (array[i] != pivot)
	{
		stock = array[i];
		array[i] = array[high];
		array[high] = stock;
		print_array(array, size);
	}
	return (i);
}

/**
 * trie - sorts a part of the array using Quick Sort.
 * @array: The array to be sorted
 * @low: The first index of the part to sort
 * @high: The last index of the part to sort
 * @size: Number of elements in the array
 */
static void trie(int *array, int low, int high, size_t size)
{
	int pos;

	if (low < high)
	{
		pos = partition(array, low, high, size);
		trie(array, low, (pos - 1), size);
		trie(array, (pos + 1), high, size);
	}
}

/**
 * quick_sort - sorts an array of integers in ascending order.
 *
 * @array: The array to be sorted
 * @size: Number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	trie(array, 0, (size - 1), size);
}
