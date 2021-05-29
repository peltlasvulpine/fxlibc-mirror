#ifndef __SIGNAL_P_H__
# define __SIGNAL_P_H__

#ifdef __SUPPORT_VHEX_KERNEL

#include <bits/signum.h>

/* Handlers for all signals. */
extern __sighandler_t __signal_handlers[_NSIG];

#endif /*! __SUPPORT_VHEX_KERNEL*/

#endif /*__SIGNAL_P_H__*/
