#include <stdlib.h>
#include <string.h>
#include "lists.h"

/**
 * add_dnodeint_end - Adds a new node at the end of a dlistint_t list
 * @head: Pointer to the pointer to the first node
 * @n: Integer to store in the new node
 *
 * Return: The address of the new node, or NULL on failure
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
	dlistint_t *new;

	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);

	new->n = n;
	new->next = NULL;
	new->prev = NULL;

	while (*head != NULL)
	{
		if ((*head)->next == NULL)
			new->prev = *head;

		head = &(*head)->next;
	}

	*head = new;

	return (new);
}
