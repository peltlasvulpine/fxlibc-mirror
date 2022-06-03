#include <string.h>
#include <locale.h>

size_t strxfrm(char * restrict dest, char const * restrict src, size_t n)
{
	if(dest) strncpy(dest, src, n);
	return strlen(src);
}
