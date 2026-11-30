#include <stdlib.h>
#include "lists.h"

/**
 * get_dnodeint_at_index - Gets the node at a given index of a dlistint_t list
 * @head: Pointer to the first node
 * @index: Index of the node
 *
 * Return: The address of the node, or NULL if it does not exist
 */
dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	unsigned int i;

	for (i = 0; i < index; i++)
	{
		head = head->next;
		
		if (head == NULL)
			return (NULL);
	}

	return (head);
}
