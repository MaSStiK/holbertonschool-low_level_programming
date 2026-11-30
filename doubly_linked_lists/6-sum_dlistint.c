#include <stdlib.h>
#include "lists.h"

/**
 * sum_dlistint - Calculates the sum of all elements of a dlistint_t list
 * @head: Pointer to the first node
 *
 * Return: The sum of all elements
 */
int sum_dlistint(dlistint_t *head)
{
	int sum = 0;

	if (head == NULL)
		return (sum);

	while (head != NULL)
	{
		sum += head->n;
		head = head->next;
	}

	return (sum);
}
