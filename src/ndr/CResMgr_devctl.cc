/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fweb */
/* asmtree-syms: _ZN9CTransTelC1EiPKv=0x08064a00 _ZN9CTransTelD1Ev=0x08064a24 */
#include <errno.h>
#include <string.h>
#include <devctl.h>
#include <sys/iofunc.h>
#include <sys/neutrino.h>
#include "CTrace.h"

enum {
    DEVCTL_IOS_WRITE = 0xc0040502,
    DEVCTL_IOS_READ_OLD = 0xc0040503,
    DEVCTL_IOS_READ = 0xc0040504,
    DEVCTL_FLUSH = 0xc0040505,
    DEVCTL_VERSION = 0xc0040506,
    DEVCTL_SIS_WRITE = 0xc0040507,
    DEVCTL_SIS_READ = 0xc0040508,
    DEVCTL_SIS_VERSION = 0xc004050a
};

class CNdrSystem {
public:
    static CNdrSystem *instance() __asm__("FUN_08049ea8");
    int iosWrite(int id, int type, int len, const void *data) __asm__("FUN_08049f3c");
    int iosRead(int id, int type, int len, const void *data, void **out) __asm__("FUN_0804a830");
    int flush() __asm__("FUN_0804ae80");
    int version(unsigned n, void *buf) __asm__("FUN_0804aec4");
};

class CTransTel {
public:
    CTransTel(int len, const void *data);
    virtual ~CTransTel();
    int id() __asm__("FUN_08064ad4");
    int type() __asm__("FUN_08064b60");
    int len() __asm__("FUN_08064c50");
    void *payload() __asm__("FUN_08064c30");
    int setPayload(int n, const void *data) __asm__("FUN_08064b90");

    int mLen;
    char *mData;
};

int ioDevctl(resmgr_context_t *ctp, io_devctl_t *msg, iofunc_ocb_t *ocb) __asm__("FUN_08082d3c");

int ioDevctl(resmgr_context_t *ctp, io_devctl_t *msg, iofunc_ocb_t *ocb)
{
    void *buf = 0;
    int ret = iofunc_devctl_default(ctp, msg, ocb);
    if (ret != _RESMGR_DEFAULT)
        return ret;
    ret = 0;
    if ((int)msg->i.nbytes > (int)ctp->msg_max_size)
        return EMSGSIZE;
    int *data = (int *)_DEVCTL_DATA(msg->i);
    int len;
    int r;
    switch (msg->i.dcmd) {
    case DEVCTL_IOS_WRITE:
        len = CNdrSystem::instance()->iosWrite(data[0], data[1], data[2], &data[3]);
        data[2] = len;
        ret = len;
        break;
    case DEVCTL_IOS_READ_OLD:
        len = CNdrSystem::instance()->iosRead(data[0], data[1], data[2], &data[3], &buf);
        if ((buf != 0 && len > 0) != 0) {
            memcpy(data, buf, len);
            ret = len;
        } else {
            CTrace::instance();
            CTrace::point(0x578, 15);
            CTrace::log(2, "devctl_ios_read_old failed, id(%08x), bytesRead(%d)", data[0], len);
        }
        break;
    case DEVCTL_IOS_READ:
        len = CNdrSystem::instance()->iosRead(data[0], data[1], data[2], &data[3], &buf);
        if ((buf != 0 && len > 0) != 0) {
            memcpy(&data[1], buf, len);
            len += 4;
            ret = len;
        } else {
            CTrace::instance();
            CTrace::point(0x578, 15);
            CTrace::log(2, "devctl_ios_read failed, id(%08x), bytesRead(%d)", data[0], len);
        }
        break;
    case DEVCTL_FLUSH:
        len = CNdrSystem::instance()->flush();
        ret = len;
        break;
    case DEVCTL_VERSION:
        r = CNdrSystem::instance()->version(data[2], &data[3]);
        len = data[2] + 12;
        ret = len;
        if (r == -1)
            data[2] = -1;
        break;
    case DEVCTL_SIS_READ: {
        CTransTel t(msg->i.nbytes, data);
        len = CNdrSystem::instance()->iosRead(t.id(), t.type(), t.len(), t.payload(), &buf);
        if ((buf != 0 && len > 0) != 0) {
            t.setPayload(len, buf);
            len = t.mLen;
            memcpy(data, t.mData, len);
            ret = len;
        } else {
            CTrace::instance();
            CTrace::point(0x578, 15);
            CTrace::log(2, "devctl_sis_read failed (no data) id(%08x), bytesRead(%d)", t.id(), len);
        }
        break;
    }
    case DEVCTL_SIS_WRITE: {
        CTransTel t(msg->i.nbytes, data);
        len = CNdrSystem::instance()->iosWrite(t.id(), t.type(), t.len(), t.payload());
        ret = len;
        break;
    }
    case DEVCTL_SIS_VERSION: {
        CTransTel t(msg->i.nbytes, data);
        CNdrSystem::instance()->version(t.len(), t.payload());
        len = msg->i.nbytes;
        memcpy(data, t.mData, len);
        ret = len;
        break;
    }
    default:
        return ENOSYS;
    }
    memset(&msg->o, 0, sizeof(msg->o));
    msg->o.ret_val = ret;
    msg->o.nbytes = len;
    ctp->iov[0].iov_base = &msg->o;
    ctp->iov[0].iov_len = sizeof(msg->o) + len;
    return _RESMGR_NPARTS(1);
}
