#include <stdio.h>
#undef putc

int putc(int c, FILE *fp)
{
	return fputc(c, fp);
}
