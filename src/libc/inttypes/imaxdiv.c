#include <inttypes.h>
#include <stdlib.h>
#undef imaxdiv

imaxdiv_t imaxdiv(intmax_t num, intmax_t denom)
{
	return lldiv(num, denom);
}
