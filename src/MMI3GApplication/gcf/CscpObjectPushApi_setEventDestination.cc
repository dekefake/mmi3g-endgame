/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "CscpObjectPushApi.h"

enum { RESULT_OK = 1, RESULT_INVALID_MESSAGE = 5 };

extern const CHBTraceInfo traceObjectPushApi __asm__("d_09d83578");
extern const char sMessageStructureError[] __asm__("s_099e9970");
extern const char sRegisterEventFailed[] __asm__("s_099e99ac");

void CscpObjectPushApi::respSetEventDestination(CscpObjectPushApiListener *listener, GCFStruct *gcf,
                                                CtemicscpCallback *cookie)
{
    int rc = RESULT_OK;
    CHBTrace trace(&traceObjectPushApi);
    if (!gcf) {
        trace.info(sMessageStructureError);
        rc = RESULT_INVALID_MESSAGE;
    } else {
        parseObjectPushErrorcode(gcf, &rc);
        if (rc != RESULT_OK)
            trace.info(sRegisterEventFailed);
    }
}
