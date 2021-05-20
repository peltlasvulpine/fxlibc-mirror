#include <stdlib.h>

long long int atoll(char const *ptr)
{
	return strtoll(ptr, NULL, 10);
}
