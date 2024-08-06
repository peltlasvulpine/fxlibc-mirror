#include <stdlib.h>
#include <fxlibc/hal.h>

void free(void *ptr)
{
    return fxlibc_hal_free(ptr);
}
