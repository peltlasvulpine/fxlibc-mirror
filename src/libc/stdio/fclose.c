#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "fileutil.h"

int fclose(FILE *fp)
{
	__fp_close(fp, true);
	return 0;
}
