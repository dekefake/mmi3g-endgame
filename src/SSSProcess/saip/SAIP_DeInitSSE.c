/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIP_DeInitSSE(struct Saip *saip)
{
    int ret = 1;

    if (saip == 0)
        ret = 5;
    else {
        if (saip->sse != 0) {
            if (saip->sseResult == 0) {
                SAIP_SendError(saip, "SAIP_DeInitSSE():invalid SSEResult struct.");
                ret = 3;
            } else if (sseDeInit(&saip->sse, &saip->sseResult) != 0) {
                SAIP_SendError(saip, "SAIP_DeInitSSE(): sseDeInit() failed.");
                ret = 8;
            }
        }
        saip->f144 = 0;
        saip->f148 = 0;
        saip->f140 = 0;
        saip->sse = 0;
        saip->sseResult = 0;
    }
    return ret;
}
