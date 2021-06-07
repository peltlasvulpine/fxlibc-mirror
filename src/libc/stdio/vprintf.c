#include <stdio.h>
#include <fxlibc/printf.h>

int vprintf(char const * restrict fmt, va_list args)
{
	struct __printf_output out = {
		.fp = stdout,
		.size = 65536,
	};

	return __printf(&out, fmt, &args);
}
