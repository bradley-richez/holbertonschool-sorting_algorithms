#include "sort.h"

/**
 * insertion_sort_list - Sorts a doubly linked list of integers
 * in ascending order using Insertion sort.
 * @list: Pointer to the head of the list.
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *curr, *left, *right;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	curr = (*list)->next;
	while (curr != NULL)
	{
		right = curr;
		curr = curr->next;

		while (right->prev != NULL && right->n < right->prev->n)
		{
			left = right->prev;

			if (left->prev != NULL)
				left->prev->next = right;
			else
				*list = right;

			if (right->next != NULL)
				right->next->prev = left;

			left->next = right->next;
			right->prev = left->prev;
			left->prev = right;
			right->next = left;
			print_list(*list);
		}
	}
}
