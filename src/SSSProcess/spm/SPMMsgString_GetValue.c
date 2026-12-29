/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "msg.h"

int SPMMsgString_GetValue(struct SPMMsgString *string, char **value)
{
    int ret;

    if (string == 0 || value == 0) {
        ret = 0;
    } else {
        *value = string->str;
        ret = 1;
    }
    return ret;
}
