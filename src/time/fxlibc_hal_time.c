#include <fxlibc/hal.h>
#include <time.h>

#if FXLIBC_HAL_DEFAULT_TIME

__attribute__((weak))
void fxlibc_hal_rawtime(struct tm *tm)
{
    memset(tm, 0, sizeof *tm);
}

__attribute__((weak))
static clock_t fxlibc_hal_clock(void)
{
    return 0;
}

#endif /* FXLIBC_HAL_DEFAULT_TIME */
