#include <time.h>
#include <fxlibc/hal.h>

time_t time(time_t *timeptr)
{
	struct tm tm;
	time_t calendar;

	fxlibc_hal_rawtime(&tm);

	calendar = mktime(&tm);
	if(timeptr != NULL)
		*timeptr = calendar;
	return calendar;
}
