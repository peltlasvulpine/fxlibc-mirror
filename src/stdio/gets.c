#include <stdio.h>
#include <limits.h>

extern char *gets(char *s)
{
	return fgets(s, INT_MAX, stdin);
}
