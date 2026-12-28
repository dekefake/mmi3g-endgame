/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop */
#include <stdio.h>
#include <sys/iofunc.h>
#include <sys/neutrino.h>
#include "CTrace.h"
#include "CValueQueue.h"

class CArray;

struct DevOcb {
    iofunc_ocb_t ocb;
    int handle;
    int rcvid;
    unsigned blocked;
    int m36;
    CMutex mutex;
    DevOcb();
    ~DevOcb();
};

class CDevice {
public:
    const char *name() __asm__("FUN_0808493c");
    int nameLen() __asm__("FUN_08084950");

    iofunc_attr_t attr;
    iofunc_notify_t mNotify[3];
    int mPulseCode;
    int m116;
    CArray *mOcbs;
    int mClients;
    CValueQueue mQueue;
    int mResId;
    char *mName;
    int mNameLen;
    CDevice(int id);
    CDevice(const char *name, int size);
    ~CDevice();
};

int sendReadReply(int rcvid, CDevice *d, DevOcb *ocb) __asm__("FUN_080825a4");
void checkTimeDbg(int start, int max, const char *name) __asm__("FUN_08043840");

int sendReadReply(int rcvid, CDevice *d, DevOcb *ocb)
{
    int ret = 0;
    int t;
    void *buf = 0;
    if ((d == 0 || ocb == 0) != 0) {
        debugErr("CResMgr::resmgrSendReadReply zero pointer for pDeviceAttr or pOcb\n");
        return 0;
    }
    int max = 0x3ff8;
    int n = d->mQueue.read(ocb->handle, &buf);
    if (n > max) {
        debugErr("CResMgr::resmgrSendReadReply with too much data (%d Bytes), we're cutting off the last bytes\n", n);
        n = max;
    }
    if (n > 0) {
        if (n > ocb->m36) {
            debugErr("CResMgr: data loss, having more data (%d) than requested (%d)\n", n, ocb->m36);
            t = getTimeMs();
            MsgReply(rcvid, ocb->m36, buf, ocb->m36);
            checkTimeDbg(t, 1, "Ndr::CResMgr resmgrSendReadReply");
        } else {
            t = getTimeMs();
            MsgReply(rcvid, n, buf, n);
            checkTimeDbg(t, 1, "Ndr::CResMgr resmgrSendReadReply");
        }
        ret = n;
    } else {
        debugErr("CResMgr::resmgrSendReadReply with negative data length (%d Bytes), waiting for next data ...\n", n);
    }
    return ret;
}
