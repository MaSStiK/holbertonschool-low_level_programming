#include "hash_tables.h"

/**
 * key_index - Calculates the index of a key
 * @key: Key used to generate hash value
 * @size: Size of the array
 *
 * Return: Index of the key in the hash table
 */
unsigned long int key_index(const unsigned char *key, unsigned long int size)
{
	unsigned long int hash = hash_djb2(key);
	
	return (hash % size);
}
