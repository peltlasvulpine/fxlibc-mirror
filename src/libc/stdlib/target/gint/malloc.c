#include <stdlib.h>

extern void *kmalloc(size_t size, char const *arena_name);

void *malloc(size_t size)
{
	return kmalloc(size, NULL);
}
