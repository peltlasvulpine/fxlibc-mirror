#ifndef __BITS_TYPES_FILE_H__
# define __BITS_TYPES_FILE_H__

#include <stddef.h>

typedef struct {
	/* BFile handler */
	int fd;
	/* Current position in file */
	size_t pos;
	/* Buffering mode */
	// TODO
	/* Opening mode */
	// TODO
} FILE;

#endif /*__BITS_TYPES_FILE_H__*/
