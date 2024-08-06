#ifndef __FXLIBC_HAL_H__
# define __FXLIBC_HAL_H__

#ifdef __cplusplus
extern "C" {
#endif

#include <time.h>
#include <stddef.h>

extern void *fxlibc_hal_malloc(size_t __size);

extern void fxlibc_hal_free(void *__ptr);

extern void *fxlibc_hal_realloc(void *__ptr, size_t __size);

extern void fxlibc_hal_rawtime(struct tm *__tm);

extern clock_t fxlibc_hal_clock(void);

#ifdef __cplusplus
}
#endif

#endif /*__FXLIBC_HAL_H__*/
