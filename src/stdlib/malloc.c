#include <stdlib.h>
#include <errno.h>
#include <fxlibc/hal.h>

void *malloc(size_t size)
{
    void *ptr = fxlibc_hal_malloc(size);
    if(ptr == NULL)
        errno = ENOMEM;
    return ptr;
}
