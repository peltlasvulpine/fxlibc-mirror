#include <stdlib.h>

lldiv_t lldiv(long long int num, long long int denom)
{
	long long int q = num / denom;
	long long int r = num - q * denom;
	return (lldiv_t){ q, r };
}
