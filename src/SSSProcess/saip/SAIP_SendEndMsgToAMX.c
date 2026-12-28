/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saipmodule.h"

int SAIP_SendEndMsgToAMX(struct Saip *saip)
{
    int ret = 1;
    void *msg = 0;

    if (saip == 0)
        ret = 5;
    else if (saip->state > 1) {
        if (saip->amxCtrl->requestMsg(saip->amxCtrl, 5, 0, 0, &msg, 0) != 0) {
            SAIP_SendError(saip, "saip_SendCtrlDataToAMX(): fpRequestMsgBuffer() failed.");
            ret = 3;
        } else if (saip->amxCtrl->sendMsg(saip->amxCtrl, msg, 100) != 0) {
            saip->amxCtrl->releaseMsg(saip->amxCtrl, msg);
            msg = 0;
            SAIP_SendError(saip, "saip_SendCtrlDataToAMX(): fpSendMsgIMQ() failed.");
            ret = 3;
        }
        if (saip->amxRefCtrl->requestMsg(saip->amxRefCtrl, 5, 0, 0, &msg, 0) != 0) {
            SAIP_SendError(saip, "saip_SendCtrlDataToAMX(): fpRequestMsgBuffer() failed.");
            ret = 3;
        } else if (saip->amxRefCtrl->sendMsg(saip->amxRefCtrl, msg, 100) != 0) {
            saip->amxRefCtrl->releaseMsg(saip->amxRefCtrl, msg);
            msg = 0;
            SAIP_SendError(saip, "saip_SendCtrlDataToAMX(): fpSendMsgIMQ() failed.");
            ret = 3;
        }
    }
    return ret;
}
