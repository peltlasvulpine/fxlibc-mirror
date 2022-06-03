#include <stdio.h>

void clearerr(FILE *fp)
{
	fp->error = 0;
	fp->eof = 0;
}
