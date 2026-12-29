/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/msg.h"

struct SPMMsgString *SPMMsg_NewString(void) __asm__("FUN_080817bc");

struct SPMMsgString *SPMMsg_NewString(void)
{
    struct SPMMsgString *s = internStarRec_PAL_malloc(sizeof(*s));

    if (s != 0) {
        s->next = 0;
        s->str = 0;
    }
    return s;
}
