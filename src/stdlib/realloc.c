#include <stdlib.h>
#include <errno.h>
#include <fxlibc/hal.h>

void *realloc(void *ptr, size_t size)
{
    ptr = fxlibc_hal_realloc(ptr, size);
    if(ptr == NULL)
        errno = ENOMEM;
    return ptr;
}
