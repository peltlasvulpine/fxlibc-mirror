#include <stdio.h>

ssize_t getline(char **restrict lineptr, size_t *restrict n, FILE *restrict fp)
{
	return getdelim(lineptr, n, '\n', fp);
}
