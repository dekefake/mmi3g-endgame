/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "match.h"

int SPMSCLBuffCheckElem(struct SPMMatcher *matcher, const char *name)
{
    struct SPMMultiListConfig **config;

    return SPMMatchFindConfig(matcher, name, &config);
}
