#include <stdlib.h>

ldiv_t ldiv(long int num, long int denom)
{
	long int q = num / denom;
	long int r = num - q * denom;
	return (ldiv_t){ q, r };
}
