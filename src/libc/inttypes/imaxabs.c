#include <inttypes.h>
#include <stdlib.h>
#undef imaxabs

intmax_t imaxabs(intmax_t j)
{
	return llabs(j);
}
