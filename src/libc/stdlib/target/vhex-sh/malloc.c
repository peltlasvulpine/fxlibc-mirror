#include <stdlib.h>
#include <errno.h>

extern void *kmalloc(size_t size, char const *arena_name);

void *malloc(size_t size)
{
	void *ptr = kmalloc(size, NULL);
	if(ptr == NULL)
		errno = ENOMEM;
	return ptr;
}
