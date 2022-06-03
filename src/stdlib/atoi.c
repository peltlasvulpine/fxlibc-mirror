#include <stdlib.h>

int atoi(char const *ptr)
{
	return (int)strtol(ptr, NULL, 10);
}
