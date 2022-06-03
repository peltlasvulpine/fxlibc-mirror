#include <stdlib.h>

double atof(char const *ptr)
{
	return (double)strtod(ptr, NULL);
}
