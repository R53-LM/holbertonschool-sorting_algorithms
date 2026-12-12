#include "sort.h"

/**
 * insertion_sort_list - trie une liste doublement chaînée par insertion
 * @list: adresse du pointeur vers la tête de liste
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *node, *next_node, *save;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	node = (*list)->next;
	while (node != NULL)
	{
		next_node = node->next;
		while (node->prev != NULL && node->prev->n > node->n)
		{
			/*
			 * Exemple : node = 71
			 * AVANT :  48 <-> 99 <-> 71 <-> 13
			 *           P      A      B      N
			 * APRES :  48 <-> 71 <-> 99 <-> 13
			 *           P      B      A      N
			 */
			if (node->next != NULL)
				node->next->prev = node->prev;
			/* 99->next = 13 (A pointe vers N) */
			node->prev->next = node->next;
			/* save = 48 (on garde P avant de toucher 99->prev) */
			save = node->prev->prev;
			/* 99->prev = 71 (A pointe vers B) */
			node->prev->prev = node;
			/* 71->next = 99 (B pointe vers A, node->prev vaut encore 99) */
			node->next = node->prev;
			/* 71->prev = 48 (B pointe vers P) */
			node->prev = save;
			/* 48->next = 71 ; si save vaut NULL, 71 devient la tête */
			if (node->prev != NULL)
				node->prev->next = node;
			else
				*list = node;

			print_list(*list);
		}
		node = next_node;
	}
}
