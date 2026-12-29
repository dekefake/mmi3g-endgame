/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/match.h"

int SPMMatch_FindConfig(struct SPMMatcher *matcher, const char *name, struct SPMMultiListConfig ***config)
    __asm__("FUN_080792e0");

int SPMSCLBuffCheckElem(struct SPMMatcher *matcher, const char *name) __asm__("FUN_0807933c");

int SPMSCLBuffCheckElem(struct SPMMatcher *matcher, const char *name)
{
    struct SPMMultiListConfig **config;

    return SPMMatch_FindConfig(matcher, name, &config);
}
