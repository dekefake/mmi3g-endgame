/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "signal.h"

void Udp_FreeNames(void *names)
{
    if (names != 0)
        SIG_FREE(names);
}
