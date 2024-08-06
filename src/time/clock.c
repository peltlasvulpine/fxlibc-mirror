#include <time.h>
#include <fxlibc/hal.h>

static clock_t clock_init;

__attribute__((constructor))
static void clock_initialize(void)
{
	clock_init = fxlibc_hal_clock();
}

clock_t clock(void)
{
	return fxlibc_hal_clock() - clock_init;
}
