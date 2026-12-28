/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "cvc.h"

struct cvc_req cvc_disconnect_req __asm__("d_083c0b34");

int cvc_disconnect(struct cvc_dev *dev) __asm__("FUN_08200818");

unsigned char cvc_disconnect_buf[8] __asm__("d_083b6edc") = { 205, 3, 0, 0, 2, 3, 96 };

int cvc_disconnect(struct cvc_dev *dev)
{
    int ret = 4;

    if (dev != 0 && dev == dev->self) {
        cvc_disconnect_req.buf = cvc_disconnect_buf;
        cvc_disconnect_req.cb = cvc_cmdDone;
        cvc_disconnect_req.opcode = 0xfc00;
        cvc_disconnect_req.len = 7;
        cvc_disconnect_req.f28 = 0xff;
        ret = bt_hciCmdSubmitPlain(&cvc_disconnect_req) == 2 ? 2 : 1;
    }
    return ret;
}

