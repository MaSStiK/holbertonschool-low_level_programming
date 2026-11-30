#include <stdlib.h>
#include "lists.h"

/**
 * delete_dnodeint_at_index - Deletes a node at a given index
 * @head: Pointer to the pointer to the first node
 * @index: Index of the node to delete
 *
 * Return: 1 on success, or -1 on failure
 */
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	unsigned int i;
	dlistint_t *temp;

	if (head == NULL || *head == NULL)
		return (-1);

	for (i = 0; i < index; i++)
	{
		if (*head == NULL)
			return (-1);

		head = &(*head)->next;
	}

	if (*head == NULL)
		return (-1);

	temp = *head;
	*head = temp->next;

	if (temp->next != NULL)
		(*head)->prev = temp->prev;

	free(temp);

	return (1);
}
