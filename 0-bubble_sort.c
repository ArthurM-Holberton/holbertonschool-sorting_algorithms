#include "sort.h"

/**
 * bubble_sort - sorts an array of integers in ascending order
 *               using the Bubble sort algorithm
 * @array: the array to sort
 * @size: number of elements in the array
 *
 * Description: the array is printed after each swap of two elements.
 * The loop stops as soon as a full pass makes no swap, and each pass
 * skips the end of the array, which is already sorted.
 */
void bubble_sort(int *array, size_t size)
{
	size_t i, end;
	int tmp, swapped;

	if (array == NULL || size < 2)
		return;

	end = size;
	swapped = 1;
	while (swapped)
	{
		swapped = 0;
		for (i = 1; i < end; i++)
		{
			if (array[i - 1] > array[i])
			{
				tmp = array[i - 1];
				array[i - 1] = array[i];
				array[i] = tmp;
				print_array(array, size);
				swapped = 1;
			}
		}
		end--;
	}
}
