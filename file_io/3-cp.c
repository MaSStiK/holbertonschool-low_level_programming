#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include "main.h"

/**
 * open_file_from - Opens the source file for reading
 * @filename: Name of the source file
 *
 * Return: File descriptor of the source file
 */
int open_file_from(const char *filename)
{
	int fd;

	fd = open(filename, O_RDONLY);
	if (fd == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't read from file %s\n", filename);
		exit(98);
	}

	return (fd);
}

/**
 * open_file_to - Opens the destination file for writing
 * @filename: Name of the destination file
 *
 * Return: File descriptor of the destination file
 */
int open_file_to(const char *filename)
{
	int fd;

	fd = open(filename, O_WRONLY | O_CREAT | O_TRUNC, 0664);
	if (fd == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't write to %s\n", filename);
		exit(99);
	}

	return (fd);
}

/**
 * close_file - Closes a file descriptor
 * @fd: File descriptor to close
 *
 * Return: Nothing
 */
void close_file(int fd)
{
	int c;

	c = close(fd);
	if (c == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't close fd %d\n", fd);
		exit(100);
	}
}

/**
 * cp - Copies the content of a file to another file
 * @file_from: Name of the source file
 * @file_to: Name of the destination file
 *
 * Return: Nothing
 */
void cp(const char *file_from, const char *file_to)
{
	int fd_from, fd_to;
	char buf[1024];
	ssize_t n, written;

	fd_from = open_file_from(file_from);
	fd_to = open_file_to(file_to);

	n = read(fd_from, buf, sizeof(buf));

	while (n > 0)
	{
		written = write(fd_to, buf, n);

		if (written != n)
		{
			dprintf(STDERR_FILENO, "Error: Can't write to %s\n", file_to);
			exit(99);
		}

		n = read(fd_from, buf, sizeof(buf));
	}

	if (n == -1)
	{
		dprintf(STDERR_FILENO, "Error: Can't read from file %s\n", file_from);
		exit(98);
	}

	close_file(fd_from);
	close_file(fd_to);
}

/**
 * main - Entry point of the file copy program
 * @ac: Number of command-line arguments
 * @av: Array of command-line arguments
 *
 * Return: 0 on success
 */
int main(int ac, char **av)
{
	if (ac != 3)
	{
		dprintf(STDERR_FILENO, "Usage: cp file_from file_to\n");
		exit(97);
	}

	cp(av[1], av[2]);

	return (0);
}
