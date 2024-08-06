#include <fxlibc/hal.h>
#include <stdlib.h>
#include <errno.h>

#if FXLIBC_HAL_DEFAULT_MALLOC

__attribute__((weak))
void *fxlibc_hal_malloc(size_t size)
{
    (void)size;
    errno = ENOMEM;
    return NULL;
}

__attribute__((weak))
void fxlibc_hal_free(void *ptr)
{
    (void)ptr;
}

__attribute__((weak))
void *fxlibc_hal_realloc(void *ptr, size_t size)
{
    (void)ptr;
    (void)size;
    errno = ENOMEM;
    return NULL;
}

#endif /* FXLIBC_HAL_DEFAULT_MALLOC */
