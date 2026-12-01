#include <stdlib.h>
#include <string.h>
#include "hash_tables.h"

/**
 * hash_table_set - Adds an element to the hash table
 * @ht: Pointer to the hash table
 * @key: Key of the element
 * @value: Value corresponding to the key
 *
 * Return: 1 on success or 0 on failure
 */
int hash_table_set(hash_table_t *ht, const char *key, const char *value)
{
	unsigned long int index;
	hash_node_t *node;
	char *temp;

	if (ht == NULL || ht->size == 0 || key == NULL || key[0] == '\0' || value == NULL)
		return (0);

	index = key_index((const unsigned char *)key, ht->size);
	node = ht->array[index];

	while (node != NULL)
	{
		if (strcmp(node->key, key) == 0)
		{
			temp = node->value;
			node->value = strdup(value);
			if (node->value == NULL)
			{
				node->value = temp;
				return (0);
			}
			free(temp);
			return (1);
		}

		node = node->next;
	}

	node = malloc(sizeof(hash_node_t));
	if (node == NULL)
        return (0);

	node->key = strdup(key);
	if (node->key == NULL)
	{
		free(node);
        return (0);
	}

	node->value = strdup(value);
	if (node->value == NULL)
	{
		free(node->key);
		free(node);
        return (0);
	}

    node->next = ht->array[index];
	ht->array[index] = node;

	return (1);
}
