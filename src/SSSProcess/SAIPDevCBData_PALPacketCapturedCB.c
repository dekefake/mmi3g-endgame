/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saip.h"

int StarRec_PAL_SemaSignal(void *s);
int SAIP_TraceWarning(void *trace, int level, int instId, const char *msg) __asm__("FUN_08097e44");
int SAIPDbgData_Dump(int dbg, int mode, unsigned int size, void *data, const char *name, int x) __asm__("FUN_0809a86c");
int SAIPSrcData_GetChannelNo(void *src, int *ch) __asm__("FUN_0809aaec");
int SAIPSrcData_SendToSRC(void *src, short *data, int n, int *flag, int dbg) __asm__("FUN_0809ab30");
int SAIPSrcData_GetNext(void *src, void **next) __asm__("FUN_0809aa24");
int SAIPDevCBData_Demultiplex(short *in, unsigned int n, struct SAIPDevCBData *d) __asm__("FUN_080f8874");

void SAIPDevCBData_PALPacketCapturedCB(struct SAIPDevCBData *d, short *buf, unsigned int n, int err) __asm__("FUN_080f8c58");

void SAIPDevCBData_PALPacketCapturedCB(struct SAIPDevCBData *d, short *buf, unsigned int n, int err)
{
    int ret = 1;
    void *src = 0;
    int ch;
    int flag;
    void *next;
    short *p;
    int off;
    struct SAIPDevCBData *c;

    next = 0;
    ch = 0;
    flag = 0;
    if (d == 0)
        ;
    else if (c = d, err == 0) {
        if (buf == 0)
            SAIP_TraceError(c->trace, 0, c->instId, "SAIPDevCBData_PALPacketCapturedCB(): invalid audio packet.");
        else if (n == 0)
            SAIP_TraceError(c->trace, 0, c->instId, "SAIPDevCBData_PALPacketCapturedCB(): invalid audio packet size .");
        else {
            SAIPDbgData_Dump(c->f48, 0, n * 2, buf, "DEVICE_IN", c->f72);
            if (c->captureMode == 0 && c->channelCnt != 1) {
                ret = SAIPDevCBData_Demultiplex(buf, n, c);
                if (ret != 1)
                    SAIP_TraceError(c->trace, 0, c->instId,
                        "SAIPDevCBData_PALPacketCapturedCB(): saip_DemultiplexPckt() failed.");
            }
            if (ret == 1) {
                src = c->srcList;
                while (src != 0 && ret == 1) {
                    if (SAIPSrcData_GetChannelNo(src, &ch) != 1)
                        SAIP_TraceError(c->trace, 0, c->instId,
                            "SAIPDevCBData_PALPacketCapturedCB(): SAIPSrcData_GetChannelNo() failed.");
                    else {
                        off = (ch - 1) * c->frameSize;
                        if (c->captureMode == 1 || c->channelCnt == 1)
                            p = &buf[off];
                        else
                            p = &c->demuxBuf[off];
                        if (SAIPSrcData_SendToSRC(src, p, c->frameSize, &flag, c->f48) != 1)
                            SAIP_TraceWarning(c->trace, 0, c->instId,
                                "SAIPDevCBData_PALPacketCapturedCB(): SAIPSrcData_SendToSRC() failed.");
                        if (flag != 0)
                            StarRec_PAL_SemaSignal(c->f40);
                        ret = SAIPSrcData_GetNext(src, &next);
                        if (ret != 1)
                            SAIP_TraceError(c->trace, 0, c->instId,
                                "cbPALAudioPacketCaptured(): SAIPSrcData_GetNext() failed.");
                        src = next;
                    }
                }
            }
        }
    }
}
