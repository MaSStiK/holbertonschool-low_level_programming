#include <stdlib.h>
#include <string.h>
#include "lists.h"

/**
 * insert_dnodeint_at_index - Inserts a new node at a given index of a dlistint_t list
 * @h: Pointer to the pointer to the first node
 * @idx: Index of the new node
 * @n: Integer to store in the new node
 *
 * Return: The address of the new node, or NULL on failure
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	unsigned int i;
	dlistint_t *new;

	if (idx == 0)
		return (add_dnodeint(h, n));

	if (*h == NULL)
		return (NULL);

	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);

	new->n = n;
	new->next = NULL;
	new->prev = NULL;

	for (i = 0; i < idx - 1; i++)
	{
		if ((*h)->next == NULL)
			return (NULL);

		h = &(*h)->next;
	}

	new->prev = *h;
	h = &(*h)->next;
	new->next = *h;

	if (*h != NULL)
		(*h)->prev = new;

	*h = new;

	return (new);
}
