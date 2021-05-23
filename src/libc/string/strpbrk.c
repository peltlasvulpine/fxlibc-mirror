#include <string.h>

char *strpbrk(char const *str, char const *accept)
{
	for(size_t i = 0; str[i]; i++) {
		if(strchr(accept, str[i])) return (char *)&str[i];
	}

	return NULL;
}
