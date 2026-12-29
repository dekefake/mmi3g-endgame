/* cflags: -gcc=2.95 -O */
#include "iochar.h"

int tti_pty(TTYDEV *dev)
{
	if (dev->flags & ISAPTY)
		if (dev->extra)
			return 0;
	return 0;
}
