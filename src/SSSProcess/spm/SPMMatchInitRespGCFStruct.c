/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "spm.h"

int SPMMatchFreeRespGCFStruct(struct GCFStruct **gcf) __asm__("FUN_0807d1dc");
int SPMMatchInitRespGCFStruct(struct GCFStruct **resp, struct GCFStruct *msg) __asm__("FUN_0807d208");

int SPMMatchInitRespGCFStruct(struct GCFStruct **resp, struct GCFStruct *msg)
{
    const char **from = 0;
    const char **to = 0;
    int ret = 1;

    if (resp == 0 || msg == 0 || GCFStruct_Init(resp) != 0) {
        ret = 0;
    } else {
        if (GCFStruct_AddGCFAddr(&from, *msg->from) != 0 || GCFStruct_AddGCFAddr(&to, *msg->to) != 0) {
            ret = 0;
        } else {
            (*resp)->id = msg->id;
            (*resp)->type = 2;
            (*resp)->to = from;
            (*resp)->from = to;
        }
        if (ret != 1 && *resp != 0)
            SPMMatchFreeRespGCFStruct(resp);
    }
    return ret;
}
