#include <stdlib.h>

void exit(int rc)
{
	/* TODO: invoke atexit callbacks */
	/* TODO: exit: Flush all streams */
	/* TODO: exit: Close all streams */
	/* TODO: exit: Remove temporary files */

	_Exit(rc);
}
