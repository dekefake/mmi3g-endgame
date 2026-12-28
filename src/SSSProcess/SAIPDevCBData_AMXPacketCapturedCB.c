/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse -fno-omit-frame-pointer */
#include "saip.h"

int StarRec_PAL_SemaSignal(void *s);
int *PaCo_GetStoreArray(void *paco);
int PaCo_StoreSamplePackage(void *paco, void *msg, int flags);
int PaCo_StoreInfoPackage(void *paco, void *msg);
int SAIP_TraceInfo(void *trace, int level, int instId, const char *msg) __asm__("FUN_08097e44");
int SAIPDbgData_Dump(int dbg, int mode, unsigned int size, void *data, const char *name, int x) __asm__("FUN_0809a86c");
int SAIPSrcData_GetChannelNo(void *src, int *ch) __asm__("FUN_0809aaec");
int SAIPSrcData_SendToSRC(void *src, short *data, int n, int *flag, int dbg) __asm__("FUN_0809ab30");
int SAIPSrcData_GetNext(void *src, void **next) __asm__("FUN_0809aa24");
int SAIPDevCBData_Demultiplex(short *in, unsigned int n, struct SAIPDevCBData *d) __asm__("FUN_080f8874");

int SAIPDevCBData_AMXPacketCapturedCB(void *chan, struct SAIPDevCBData *d, short *msg, unsigned int size, int msgType) __asm__("FUN_080f88ec");

int SAIPDevCBData_AMXPacketCapturedCB(void *chan, struct SAIPDevCBData *d, short *msg, unsigned int size, int msgType)
{
    int ret = 1;
    struct SAIPDevCBData *c = 0;
    void *src = 0;
    void *next = 0;
    int flag = 0;
    int ch = 0;
    int amxRet = 0;
    int total = 0;
    int *arr = 0;
    short *p;
    int off;

    if (d == 0)
        return 1;
    if (chan == 0)
        return 1;
    if (msg == 0)
        return 1;

    c = d;
    switch (msgType) {
    case 0:
        SAIPDbgData_Dump(c->f48, 0, size, msg, "DEVICE_IN", c->f72);
        if (size == 0) {
            SAIP_TraceError(c->trace, 0, c->instId,
                "SAIPDevCBData_AMXPacketCapturedCB(): invalid size of audio package.");
            if (PaCo_StoreInfoPackage(c->paco, msg) != 0)
                amxRet = 2;
        } else if (c->f64 == 3) {
            if (c->captureMode == 0) {
                ret = SAIPDevCBData_Demultiplex(msg, size / 2, c);
                if (ret != 1)
                    SAIP_TraceError(c->trace, 0, c->instId,
                        "SAIPDevCBData_AMXPacketCapturedCB(): saip_DemultiplexPckt() failed.");
            }
            if (ret == 1) {
                arr = PaCo_GetStoreArray(c->paco);
                if (arr == 0)
                    SAIP_TraceError(c->trace, 0, c->instId,
                        "SAIPDevCBData_AMXPacketCapturedCB(): PaCo_GetStoreArray() failed.");
                else {
                    src = c->srcList;
                    while (src != 0 && ret == 1) {
                        if (SAIPSrcData_GetChannelNo(src, &ch) != 1)
                            SAIP_TraceError(c->trace, 0, c->instId,
                                "SAIPDevCBData_AMXPacketCapturedCB(): SAIPSrcData_GetChannelNo() failed.");
                        else {
                            off = (ch - 1) * c->frameSize;
                            if (c->captureMode == 1 || c->channelCnt == 1)
                                p = &msg[off];
                            else
                                p = &c->demuxBuf[off];
                            if (SAIPSrcData_SendToSRC(src, p, c->frameSize, &flag, c->f48) != 1)
                                SAIP_TraceInfo(c->trace, 0, c->instId,
                                    "SAIPDevCBData_AMXPacketCapturedCB(): SAIPSrcData_SendToSRC() failed.");
                            else {
                                arr[ch - 1] = c->frameSize;
                                total += c->frameSize;
                            }
                            if (flag != 0)
                                StarRec_PAL_SemaSignal(c->f40);
                            ret = SAIPSrcData_GetNext(src, &next);
                            src = next;
                        }
                    }
                    if (total != 0) {
                        if (PaCo_StoreSamplePackage(c->paco, msg, 0) != 0) {
                            SAIP_TraceError(c->trace, 0, c->instId,
                                "SAIPDevCBData_AMXPacketCapturedCB(): PaCo_StorePackage() failed.");
                            amxRet = 2;
                        }
                    } else {
                        if (PaCo_StoreInfoPackage(c->paco, msg) != 0)
                            amxRet = 2;
                    }
                }
            }
        } else {
            if (PaCo_StoreInfoPackage(c->paco, msg) != 0)
                amxRet = 2;
        }
        if (ret != 1 && total == 0) {
            if (PaCo_StoreInfoPackage(c->paco, msg) != 0)
                amxRet = 2;
        }
        return amxRet;
    case 3:
        if (c->f64 != 0) {
            if (c->f64 == 2) {
                c->f64 = 3;
                c->f36 = 0;
            }
        }
        if (PaCo_StoreInfoPackage(c->paco, msg) != 0)
            amxRet = 2;
        StarRec_PAL_SemaSignal(c->f40);
        return amxRet;
    case 4:
        if (c->f64 != 0) {
            c->f64 = 2;
            c->f36 = (void *)1;
        }
        if (PaCo_StoreInfoPackage(c->paco, msg) != 0)
            amxRet = 2;
        else {
            src = c->srcList;
            while (src != 0 && ret == 1) {
                if ((ret = SAIPSrcData_SendToSRC(src, 0, 0, &flag, c->f48)) != 1)
                    SAIP_TraceInfo(c->trace, 0, c->instId,
                        "SAIPDevCBData_AMXPacketCapturedCB(): SAIPSrcData_SendToSRC() failed.");
                ret = SAIPSrcData_GetNext(src, &next);
                src = next;
            }
        }
        StarRec_PAL_SemaSignal(c->f40);
        return amxRet;
    case 5:
        if (c->f64 != 0) {
            c->f64 = 2;
            c->f36 = (void *)1;
        }
        if (PaCo_StoreInfoPackage(c->paco, msg) != 0)
            amxRet = 2;
        else {
            src = c->srcList;
            while (src != 0 && ret == 1) {
                if ((ret = SAIPSrcData_SendToSRC(src, 0, 0, &flag, c->f48)) != 1)
                    SAIP_TraceInfo(c->trace, 0, c->instId,
                        "SAIPDevCBData_AMXPacketCapturedCB(): SAIPSrcData_SendToSRC() failed.");
                ret = SAIPSrcData_GetNext(src, &next);
                src = next;
            }
        }
        StarRec_PAL_SemaSignal(c->f40);
        return amxRet;
    case 2:
        c->f64 = 2;
        if (PaCo_StoreInfoPackage(c->paco, msg) != 0)
            amxRet = 2;
        StarRec_PAL_SemaSignal(c->f40);
        return amxRet;
    case 1:
    default:
        if (PaCo_StoreInfoPackage(c->paco, msg) != 0)
            amxRet = 2;
        StarRec_PAL_SemaSignal(c->f40);
        return amxRet;
    }
}
