#include <string.h>

char *strcpy(char *dest, char const *src)
{
	size_t i;

	i = -1;
	while (src[++i] != '\0')
		dest[i] = src[i];
	dest[i] = '\0';
	return (dest);
}
