#include <stdio.h>
#include <fxlibc/scanf.h>

int scanf(char const * restrict fmt, ...)
{
	struct __scanf_input in = {
		.fp = stdin,
	};

	va_list args;
	va_start(args, fmt);

	int count = __scanf(&in, fmt, &args);

	va_end(args);
	return count;
}