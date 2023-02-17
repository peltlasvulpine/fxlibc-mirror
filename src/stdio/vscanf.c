#include <stdio.h>
#include <fxlibc/scanf.h>

int vscanf(char const * restrict fmt, va_list args)
{
	struct __scanf_input in = {
		.fp = stdin,
	};

	return __scanf(&in, fmt, &args);
}
