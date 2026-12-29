/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/msg.h"

int SPMMsgString_Next(struct SPMMsgString **string) __asm__("FUN_080818a0");

int SPMMsgString_Next(struct SPMMsgString **string)
{
    if (string != 0 && *string != 0) {
        *string = (*string)->next;
        return 1;
    }
    return 0;
}
