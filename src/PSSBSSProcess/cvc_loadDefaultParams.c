/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "cvc.h"

struct cvc_req cvc_loadDefaultParams_req __asm__("d_083c0be8");

int cvc_loadDefaultParams(struct cvc_dev *dev) __asm__("FUN_08200940");

const unsigned char cvc_loadDefaultParams_buf[168] __asm__("d_0838f904") = {
    194, 0, 0, 83, 0, 1, 255, 3, 112, 0, 0, 148, 2, 75, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
        255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
        255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
        255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
        255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
        255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
        255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
        255, 255, 255, 255, 255, 255, 255
};

int cvc_loadDefaultParams(struct cvc_dev *dev)
{
    int ret = 4;

    if (dev != 0 && dev == dev->self) {
        cvc_loadDefaultParams_req.buf = (unsigned char *)cvc_loadDefaultParams_buf;
        cvc_loadDefaultParams_req.cb = cvc_cmdDone;
        cvc_loadDefaultParams_req.opcode = 0xfc00;
        cvc_loadDefaultParams_req.len = 0xa7;
        cvc_loadDefaultParams_req.f28 = 0xff;
        ret = bt_hciCmdSubmitPlain(&cvc_loadDefaultParams_req) == 2 ? 2 : 1;
    }
    return ret;
}
