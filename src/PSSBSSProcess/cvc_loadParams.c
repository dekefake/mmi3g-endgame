/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "cvc.h"

struct cvc_req cvc_loadParams_req __asm__("d_083c0c24");

void *internStarRec_PAL_malloc(unsigned int size) __asm__("internStarRec_PAL_malloc");
void *StarRec_PAL_memcpy(void *dst, const void *src, unsigned int n) __asm__("StarRec_PAL_memcpy");

int cvc_loadParams(struct cvc_dev *dev, const unsigned short *table, unsigned char n) __asm__("FUN_0820099c");

const unsigned char cvc_loadParams_hdr[168] __asm__("d_0838f85c") = {
    194, 2, 0, 83, 0, 2, 255, 3, 112, 0, 0, 148, 2, 75, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
        255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
        255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
        255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
        255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
        255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
        255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255,
        255, 255, 255, 255, 255, 255, 255
};

int cvc_loadParams(struct cvc_dev *dev, const unsigned short *table, unsigned char n)
{
    int ret = 4;
    unsigned char *buf;

    if (dev != 0 && dev == dev->self) {
        if (table != 0) {
            if (n != 75)
                return 4;
            buf = internStarRec_PAL_malloc(0xa7);
            if (buf == 0)
                return 1;
            StarRec_PAL_memcpy(buf, cvc_loadParams_hdr, 17);
            StarRec_PAL_memcpy(buf + 17, table, n * 2);
            cvc_loadParams_req.cb = cvc_cmdDone;
            cvc_loadParams_req.buf = buf;
            cvc_loadParams_req.opcode = 0xfc00;
            cvc_loadParams_req.len = 0xa7;
            cvc_loadParams_req.f28 = 0xff;
            ret = bt_hciCmdSubmitPlain(&cvc_loadParams_req) == 2 ? 2 : 1;
        }
    }
    return ret;
}
