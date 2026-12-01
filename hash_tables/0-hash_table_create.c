#include <stdlib.h>
#include "hash_tables.h"

/**
 * hash_table_create - Creates a hash table
 * @size: Size of the array
 *
 * Return: Pointer to the newly created hash table or NULL on failure
 */
hash_table_t *hash_table_create(unsigned long int size)
{
	hash_table_t *new;
	hash_node_t **new_nodes;

	new = calloc(1, sizeof(hash_table_t));
	if (new == NULL)
		return (NULL);

	new_nodes = calloc(size, sizeof(hash_node_t *));
	if (new_nodes == NULL)
	{
		free(new);
		return (NULL);
	}

	new->size = size;
	new->array = new_nodes;

	return (new);
}
