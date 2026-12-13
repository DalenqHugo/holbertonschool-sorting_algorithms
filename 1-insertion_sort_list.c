#include "sort.h"

/**
 * insertion_swap - swaps two adjacent nodes of a doubly linked list
 * @list: pointer to the head of the list
 * @a: the first node
 * @b: the second node, which comes right after @a
 */
void insertion_swap(listint_t **list, listint_t *a, listint_t *b)
{
	if (a->prev != NULL)
		a->prev->next = b;
	else
		*list = b;
	if (b->next != NULL)
		b->next->prev = a;
	a->next = b->next;
	b->prev = a->prev;
	b->next = a;
	a->prev = b;
}

/**
 * insertion_sort_list - sorts a doubly linked list of integers
 * in ascending order using the Insertion sort algorithm
 * @list: pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *cur, *next;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;
	cur = (*list)->next;
	while (cur != NULL)
	{
		next = cur->next;
		while (cur->prev != NULL && cur->n < cur->prev->n)
		{
			insertion_swap(list, cur->prev, cur);
			print_list(*list);
		}
		cur = next;
	}
}
