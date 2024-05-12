#include <unistd.h>

/* Exit immediately, bypassing exit handlers or signal handlers. */
extern void _Exit(int status);

/* Alias to _Exit. */
void _exit(int status)
{
    _Exit(status);
};
