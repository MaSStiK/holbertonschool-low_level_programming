#include "main.h"

/**
 * find_prime - Recursively checks for divisors of a number
 * @n: Number to check
 * @i: Current divisor
 *
 * Return: 1 if n is prime, otherwise 0
 */
int find_prime(int n, int i)
{
	if (i > n / i)
		return (1);

	if (n % i == 0)
		return (0);

	return (find_prime(n, i + 1));
}

/**
 * is_prime_number - Checks if a number is prime
 * @n: Number to check
 *
 * Return: 1 if n is prime, otherwise 0
 */
int is_prime_number(int n)
{
	if (n <= 1)
		return (0);

	return (find_prime(n, 2));
}
