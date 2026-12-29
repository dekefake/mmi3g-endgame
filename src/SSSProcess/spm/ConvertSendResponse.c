/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "convert.h"

int ConvertSendResponse(struct SPMConverter *converter, struct GCFStruct *resp)
{
    char *msg = 0;
    int ret = 1;

    if (converter == 0 || resp == 0) {
        ret = 0;
    } else {
        if (SPMConvertCreateMsgFromGCFStruct(resp, &msg) != 1) {
            CDispatcher_SendError2Router(converter->cdispatcher,
                "ConvertSendResponse: SPMConvertCreateMsgFromGCFStruct() failed");
            ret = 0;
        } else if (CDispatcher_SendMsg2Router(converter->cdispatcher, msg) != 0) {
            CDispatcher_SendError2Router(converter->cdispatcher, "ConvertSendResponse: unable to send response message");
            ret = 0;
        }
        if (msg != 0)
            internStarRec_PAL_free(msg);
    }
    return ret;
}
