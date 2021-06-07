#include <stdio.h>

int asprintf(char **strp, char const *format, ...)
{
	va_list args;
	va_start(args, format);

	int count = vasprintf(strp, format, args);

	va_end(args);
	return count;
}

