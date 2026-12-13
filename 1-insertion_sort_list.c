#include "sort.h"

/**
 * insertion_sort_list - sorts a doubly linked list of integers in
 *                       ascending order using the Insertion sort algorithm
 * @list: pointer to the head of the list
 *
 * Description: the nodes themselves are swapped, never the integers they
 * hold. The list is printed after each swap of two nodes.
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *next, *left;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	current = (*list)->next;
	while (current != NULL)
	{
		next = current->next;
		while (current->prev != NULL && current->prev->n > current->n)
		{
			left = current->prev;
			/* swap the adjacent nodes left and current */
			left->next = current->next;
			if (current->next != NULL)
				current->next->prev = left;
			current->prev = left->prev;
			if (left->prev != NULL)
				left->prev->next = current;
			else
				*list = current;
			current->next = left;
			left->prev = current;
			print_list(*list);
		}
		current = next;
	}
}
