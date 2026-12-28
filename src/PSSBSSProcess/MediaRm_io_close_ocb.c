/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "mediarm_io.h"

struct MediaRm_ocb {
    struct MediaRm_dev *attr;
};

void iofunc_notify_remove(struct resmgr_context *ctp, void *nop) __asm__("iofunc_notify_remove");
int iofunc_close_ocb_default(struct resmgr_context *ctp, void *reserved, struct MediaRm_ocb *ocb) __asm__("iofunc_close_ocb_default");

int MediaRm_io_close_ocb(struct resmgr_context *ctp, void *reserved, struct MediaRm_ocb *ocb) __asm__("FUN_081ff894");

int MediaRm_io_close_ocb(struct resmgr_context *ctp, void *reserved, struct MediaRm_ocb *ocb)
{
    int (*close_ocb)(struct resmgr_context *, void *, struct MediaRm_ocb *) = iofunc_close_ocb_default;
    struct MediaRm_dev *dev;

    if (ocb == 0)
        return 22;
    if ((dev = ocb->attr) == 0)
        return 22;
    if (dev->buf == 0)
        return 22;
    if (ctp == 0)
        return 22;
    iofunc_notify_remove(ctp, dev->notify);
    return close_ocb(ctp, reserved, ocb);
}

