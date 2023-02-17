#include <stdio.h>
#include <fxlibc/scanf.h>

int vfscanf(FILE * restrict fp, char const * restrict fmt, va_list args)
{
	struct __scanf_input in = {
		.fp = fp,
	};

	return __scanf(&in, fmt, &args);
}
