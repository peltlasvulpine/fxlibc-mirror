#include <string.h>
#include <locale.h>

/* Stub locale: use strcmp. */
int strcoll(char const *s1, char const *s2)
{
	return strcmp(s1, s2);
}
