/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "gdm.h"

int GDM_FreeMsg(char **msg)
{
    char *m;

    if (msg == 0 || *msg == 0)
        return 7;
    m = *msg;
    *msg = 0;
    if (GCFCreator_FreeGCFMsg(m) != 0)
        return 26;
    return 0;
}
