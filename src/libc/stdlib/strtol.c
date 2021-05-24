#include "stdlib_p.h"
#include <errno.h>

long int strtol(char const * restrict ptr, char ** restrict endptr, int base)
{
	long n = 0;
	int err = __strto_int(ptr, endptr, base, &n, NULL, false);
	if(err != 0) errno = err;
	return n;
}
