/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm/msg.h"

struct SPMMsgParam *SPMMsg_NewParam(void) __asm__("FUN_08081130");

struct SPMMsgParam *SPMMsg_NewParam(void)
{
    struct SPMMsgParam *param = internStarRec_PAL_malloc(sizeof(*param));

    if (param != 0) {
        param->value = -1;
        param->next = 0;
        param->name = 0;
        param->strings = 0;
        param->current = 0;
        param->str = 0;
        param->gcf = 0;
    }
    return param;
}

struct SPMMsg *SPMMsg_Create(int type) __asm__("FUN_08081160");

struct SPMMsg *SPMMsg_Create(int type)
{
    struct SPMMsg *msg = internStarRec_PAL_malloc(sizeof(*msg));

    if (msg != 0) {
        msg->type = type;
        msg->first = 0;
        msg->count = 0;
    }
    return msg;
}
