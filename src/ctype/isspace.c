#include <ctype.h>
#undef isspace

int isspace(int c)
{
	return (c >= 9 && c <= 13) || (c == 32);
}
