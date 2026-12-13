#include "sort.h"

/**
 * quick_swap - swaps two elements of an array and prints the array
 * @array: the array
 * @size: number of elements in the whole array
 * @a: index of the first element
 * @b: index of the second element
 *
 * Description: nothing is swapped, and nothing is printed, when the two
 * elements are equal, because swapping them would change nothing. This
 * includes the case where both indexes are the same.
 */
void quick_swap(int *array, size_t size, size_t a, size_t b)
{
	int tmp;

	if (array[a] == array[b])
		return;
	tmp = array[a];
	array[a] = array[b];
	array[b] = tmp;
	print_array(array, size);
}

/**
 * lomuto_partition - partitions a part of an array with the Lomuto scheme
 * @array: the array
 * @low: index of the first element of the part
 * @high: index of the last element of the part, which is the pivot
 * @size: number of elements in the whole array
 *
 * Return: the final index of the pivot
 */
size_t lomuto_partition(int *array, size_t low, size_t high, size_t size)
{
	size_t i, j;
	int pivot;

	pivot = array[high];
	i = low;
	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			quick_swap(array, size, i, j);
			i++;
		}
	}
	quick_swap(array, size, i, high);
	return (i);
}

/**
 * quick_sort_range - sorts a part of an array with the Quick sort algorithm
 * @array: the array
 * @low: index of the first element of the part
 * @high: index of the last element of the part
 * @size: number of elements in the whole array
 */
void quick_sort_range(int *array, size_t low, size_t high, size_t size)
{
	size_t p;

	if (low >= high)
		return;
	p = lomuto_partition(array, low, high, size);
	if (p > low)
		quick_sort_range(array, low, p - 1, size);
	quick_sort_range(array, p + 1, high, size);
}

/**
 * quick_sort - sorts an array of integers in ascending order
 *              using the Quick sort algorithm (Lomuto partition scheme)
 * @array: the array to sort
 * @size: number of elements in the array
 *
 * Description: the pivot is always the last element of the part being
 * sorted. The array is printed after each swap of two elements.
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	quick_sort_range(array, 0, size - 1, size);
}
