#include "sort.h"

/**
 * bubble_sort - sorts an array of integers in ascending order.
 *
 * @array: The array to be printed
 * @size: Number of elements in @array
 */
void bubble_sort(int *array, size_t size)
{
	size_t index, pass;
	int stock;

	if (array == NULL || size < 2)
		return;

	for (pass = 0; pass < (size - 1); pass++)
	{
		for (index = 0; index < (size - 1); index++)
		{
			if (array[index] > array[index + 1])
			{
				stock = array[index];
				array[index] = array[index + 1];
				array[index + 1] = stock;
				print_array(array, size);
			}
		}
	}
}
