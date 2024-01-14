#include <stdio.h>
#include "stdio_p.h"

int scanf(char const * restrict fmt, ...)
{
	struct __scanf_input in = {
		.fp = stdin,
	};

	va_list args;
	va_start(args, fmt);

	__scanf_start(&in);
	int count = __scanf(&in, fmt, &args);
	__scanf_end(&in);

	va_end(args);
	return count;
}
