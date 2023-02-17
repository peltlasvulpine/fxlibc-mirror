#include <stdio.h>
#include <fxlibc/scanf.h>

int fscanf(FILE * restrict fp, char const * restrict fmt, ...)
{
	struct __scanf_input in = {
		.fp = fp,
	};

	va_list args;
	va_start(args, fmt);

	int count = __scanf(&in, fmt, &args);

	va_end(args);
	return count;
}