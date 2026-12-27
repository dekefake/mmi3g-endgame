/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fcheck-new -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN12Ctemicscpapi4sendEP9GCFStructP17CtemicscpCallback=0x089eb9f4 */
#include "CtemicBthsCtrlApi.h"

extern const CHBTraceInfo traceSendStringArray __asm__("d_09d78dec");
extern const char sRcCtrlSendData[] __asm__("s_0996e860");
extern const char sWasCalled[] __asm__("s_0996e870");
extern const char sEmptyStringArray[] __asm__("s_0996e8a0");
extern const char sData[] __asm__("s_0996e36c");
extern const char sNotAbleToInitList[] __asm__("s_0996e8d8");
extern const char sNotAbleToSend[] __asm__("s_0996e920");
extern const char sNotAbleAppendFvlist[] __asm__("s_0996e960");
extern const char sNotAbleToFreeList[] __asm__("s_0996e9a0");
extern const char sProblemAppending[] __asm__("s_0996e9f0");
extern const char sNotAbleToFreeGCFStruct[] __asm__("s_0996ea38");
extern const char sNoGcfStruct[] __asm__("s_0996ea7c");

int CtemicBthsCtrlApi::sendStringArray(const char **strings)
{
    int rc = 0;
    CHBString cmd(sRcCtrlSendData);
    GCFStruct *gcf = createGCFStruct(cmd.c_str());
    int ok = 1;
    GCFFV *list = 0;
    CHBTrace trace(&traceSendStringArray);
    trace.info(sWasCalled);
    if (!strings) {
        trace.info(sEmptyStringArray);
        return 0;
    }
    if (gcf) {
        rc = GCFStruct_InitListFV(&list, sData);
        if (rc) {
            trace.info(sNotAbleToInitList);
            ok = 0;
        } else {
            for (int i = 0; rc == 0 && strings[i]; i++)
                rc = GCFStruct_AppendStringListFV(list, strings[i]);
            if (rc == 0) {
                rc = GCFStruct_AppendFV(gcf, list);
                if (rc == 0) {
                    if (!Ctemicscpapi::send(gcf, 0)) {
                        trace.info(sNotAbleToSend);
                        ok = 0;
                    }
                } else {
                    trace.info(sNotAbleAppendFvlist);
                    ok = 0;
                    rc = GCFStruct_FreeFV(list);
                    if (rc)
                        trace.info(sNotAbleToFreeList);
                }
            } else {
                trace.info(sProblemAppending);
                ok = 0;
                rc = GCFStruct_FreeFV(list);
                if (rc)
                    trace.info(sNotAbleToFreeList);
            }
        }
        rc = GCFStruct_FreeGCFStruct(gcf);
        if (rc) {
            ok = 0;
            trace.info(sNotAbleToFreeGCFStruct);
        }
    } else {
        ok = 0;
        trace.info(sNoGcfStruct);
    }
    return ok;
}
