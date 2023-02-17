#include <stdio.h>
#include <fxlibc/scanf.h>

int vsscanf(const char * restrict str, char const * restrict fmt, va_list args)
{
	/* This is valid even if str=NULL. */
	struct __scanf_input in = {
		.str = str,
	};

	return __scanf(&in, fmt, &args);
}