#include <stdlib.h>

extern int __cxa_atexit(void (*f)(void *), void *p, void *d);

int atexit(void (*f)(void))
{
	return __cxa_atexit((void (*)(void *))f, NULL, NULL);
}
