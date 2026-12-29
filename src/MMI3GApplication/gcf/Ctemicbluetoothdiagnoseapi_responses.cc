/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/gcf */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "Ctemicbluetoothdiagnoseapi.h"

enum { RESULT_INVALID_MESSAGE = 5 };

extern const CHBTraceInfo traceBluetoothDiagnoseApi __asm__("d_09d83534");
extern const char sMessageIsNull[] __asm__("s_099e8dd0");
extern const char sRespOpenCallbackFailed[] __asm__("s_099e8e14");
extern const char sRespCloseCallbackFailed[] __asm__("s_099e8e98");

void Ctemicbluetoothdiagnoseapi::respOpen(CtemicbluetoothdiagnoseapiListener *listener, GCFStruct *gcf,
                                          CtemicscpCallback *cookie)
{
    int rc = RESULT_INVALID_MESSAGE;
    CHBTrace trace(&traceBluetoothDiagnoseApi);
    if (!gcf)
        trace.error(sMessageIsNull);
    else
        rc = getErrorCode(gcf);
    if (listener && listener->respOpen(rc, cookie))
        trace.error(sRespOpenCallbackFailed);
}

void Ctemicbluetoothdiagnoseapi::respClose(CtemicbluetoothdiagnoseapiListener *listener, GCFStruct *gcf,
                                          CtemicscpCallback *cookie)
{
    int rc = RESULT_INVALID_MESSAGE;
    CHBTrace trace(&traceBluetoothDiagnoseApi);
    if (!gcf)
        trace.error(sMessageIsNull);
    else
        rc = getErrorCode(gcf);
    if (listener && listener->respClose(rc, cookie))
        trace.error(sRespCloseCallbackFailed);
}
