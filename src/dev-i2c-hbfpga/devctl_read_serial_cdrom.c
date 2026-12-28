#include <errno.h>
#include <string.h>
#include "hb_i2c.h"
#include "hblog.h"
#include "unaligned.h"

#define unaligned_ret32_vol(p) (((const volatile un32_t *)(p))->v)

static __inline__ uint32_t unaligned_ret32_hold(const void *p)
{
    uint32_t v = ((const un32_t *)p)->v;
    uint32_t w;

    __asm__ ("" : "=r" (w) : "0" (v));
    return w;
}

int devctl_read_serial_cdrom(hb_i2c_t *dev, serial_cdrom_t *msg, int *nbytes)
{
    int ret = -1;

    if (msg != NULL && dev != NULL && nbytes != NULL) {
        if (dev != NULL && dev->verbose > 3)
            hb_info(__FUNCTION__);
        {
            unsigned int mode = dev->mode;
            if (mode != 0) {
                hb_error("%s: error setting mode: CMODE_FIRST_BYTE_LEN (mode:0x%x)", __FUNCTION__, dev->mode);
                return EIO;
            }
            __asm__ ("" : "+r" (mode));
            {
                volatile unsigned int *mp = &dev->mode;
                const void *fmtp;
                uint32_t addr;

                __asm__ ("" : : "r" (msg), "r" (msg), "r" (dev), "r" (mp));
                dev->mode |= CMODE_FIRST_BYTE_LEN;
                fmtp = &msg->hdr.fmt;
                addr = unaligned_ret32_hold(&msg->hdr.addr);
                if (hb_i2c_set_slave_addr(dev, addr, unaligned_ret32_hold(fmtp)) != 0) {
                    hb_error("Bad slave address: %x (%s): %s", unaligned_ret32(&msg->hdr.addr),
                             unaligned_ret32(&msg->hdr.fmt) == I2C_ADDRFMT_7BIT ? "7-bit" : "10-bit", strerror(errno));
                    return EIO;
                }
                if (*nbytes > 0) {
                    if (hb_i2c_recv(dev, msg->data, unaligned_ret32_vol(&msg->hdr.len), 1) != I2C_STATUS_DONE) {
                        uint8_t *lp = (uint8_t *)&msg->hdr.len;
                        lp[0] = mode;
                        lp[1] = mode;
                        lp[2] = mode;
                        lp[3] = mode;
                        *nbytes = sizeof(msg->hdr);
                        ret = EIO;
                    } else {
                        msg->hdr.len = dev->len;
                        *nbytes = unaligned_ret32_hold(&msg->hdr.len) + sizeof(msg->hdr);
                        return 0;
                    }
                } else {
                    *nbytes = sizeof(msg->hdr);
                    msg->hdr.len = 0;
                    return 0;
                }
            }
        }
    }
    return ret;
}
