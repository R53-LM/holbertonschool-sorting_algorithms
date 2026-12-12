#include "sort.h"

/**
 * selection_sort - sorts an array of integers in ascending order.
 *
 * @array: The array to be sorted
 * @size: Number of elements in the array
 */
void selection_sort(int *array, size_t size)
{
	size_t i, pass, place;
	int stock;

	if (array == NULL || size < 2)
		return;

	for (pass = 0; pass < (size - 1); pass++)
	{

		place = pass;
		for (i = pass; i < size; i++)
		{
			if (array[i] < array[place])
				place = i;
		}

		if (place != pass)
		{
			stock = array[pass];
			array[pass] = array[place];
			array[place] = stock;
			print_array(array, size);
		}
	}
}
