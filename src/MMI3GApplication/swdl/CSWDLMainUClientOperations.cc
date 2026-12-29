/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CASWDLClient;
class CSwdlFileClient;
class CSWDLMainUClient;

class CASWDLClient {
public:
    void sendDeviceDescription(int) __asm__("FUN_086b2bd4");
    void onStartApplication() __asm__("FUN_086b2e78");
};

class CSwdlFileClient : public CASWDLClient {
public:
    int reportFiles(int) __asm__("FUN_086d43e4");
};

class CSWDLMainUClient : public CSwdlFileClient {
public:
    void call(int *, int *) __asm__("FUN_086d4504");
    void vf28() __asm__("FUN_086d456c");
};

extern const CHBTraceInfo traceInfo __asm__("d_09ce55a4");
extern const CHBTraceInfo traceInfo2 __asm__("d_09ce55bc");

void CSWDLMainUClient::call(int *data, int *data2)
{
    CHBTrace trace(&traceInfo);
    if (*data2 == 2 && *data == 1 && reportFiles(1))
        sendDeviceDescription(0);
}

void CSWDLMainUClient::vf28()
{
    CHBTrace trace(&traceInfo2);
    reportFiles(0);
    onStartApplication();
}
