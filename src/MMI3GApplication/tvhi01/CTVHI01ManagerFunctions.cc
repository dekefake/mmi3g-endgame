/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CControlRequest;
class CMostErrorProperty;

class CTVHI01Manager {
public:
    void initManager() __asm__("FUN_08fa67c0");
};

class CTVNormAreaAdapter {
public:
    void requestSetTVNormAreaSubList(int value) __asm__("FUN_08fa98c4");
    void requestGetTVNormList() __asm__("FUN_08fa9930");

    int m_pad[3];
    CMostErrorProperty *m_mostErrorProperty;
    CMostErrorProperty *m_mostErrorProperty2;
};

class CMostErrorProperty {
public:
    int notify(int) __asm__("FUN_08c5ae20");
};

class CTuneAdapter {
public:
    void requestStopTuneTo() __asm__("FUN_08fab34c");

    int m_pad[2];
    CControlRequest *m_controlRequest;
};

class CControlRequest {
public:
    int send(int) __asm__("FUN_08c65774");
};

extern const CHBTraceInfo traceInit __asm__("d_09d78008");
extern const CHBTraceInfo traceRequest __asm__("d_09d7808c");
extern const CHBTraceInfo traceRequest2 __asm__("d_09d78104");
extern const CHBTraceInfo traceConversion __asm__("d_09d78128");
extern const char sCTVHI01ManagerInitManager[] __asm__("s_0994dab4");
extern const char sCTVNormAreaAdapterRequestSetTVNormAreaSubList[] __asm__("s_0994f208");
extern const char sCTVNormAreaAdapterRequestGetTVNormList[] __asm__("s_0994f23c");
extern const char sCTuneAdapterRequestStopTuneTo[] __asm__("s_09950298");
extern const char sNTVHI01ConversionConvertSGModeToMOModeConversion[] __asm__("s_09950ebc");

int handle2(CMostErrorProperty *, int) __asm__("FUN_08fa9780");
int handle3(CMostErrorProperty *) __asm__("FUN_090216c4");
int handle4(CMostErrorProperty *) __asm__("FUN_090229ac");
void handle(CTVHI01Manager *) __asm__("FUN_093a5318");
int convertSGModeToMOMode(const int &sGMode) __asm__("FUN_08fac464");

void CTVHI01Manager::initManager()
{
    CHBTrace trace(&traceInit);
    trace.info(sCTVHI01ManagerInitManager);
    handle(this);
}

void CTVNormAreaAdapter::requestSetTVNormAreaSubList(int value)
{
    CHBTrace trace(&traceRequest);
    trace.info(sCTVNormAreaAdapterRequestSetTVNormAreaSubList);
    handle2(m_mostErrorProperty, value);
    handle3(m_mostErrorProperty);
    m_mostErrorProperty->notify(0);
}

void CTVNormAreaAdapter::requestGetTVNormList()
{
    CHBTrace trace(&traceRequest);
    trace.info(sCTVNormAreaAdapterRequestGetTVNormList);
    handle4(m_mostErrorProperty2);
    m_mostErrorProperty2->notify(1);
}

void CTuneAdapter::requestStopTuneTo()
{
    CHBTrace trace(&traceRequest2);
    trace.info(sCTuneAdapterRequestStopTuneTo);
    m_controlRequest->send(1);
}

int convertSGModeToMOMode(const int &sGMode)
{
    int result = 0;
    int result2 = sGMode;
    if (result2 != 1) {
        if (result2 == 2) {
            result = 1;
        } else {
            CHBTrace trace(&traceConversion);
            trace.info(sNTVHI01ConversionConvertSGModeToMOModeConversion, sGMode);
        }
    }
    return result;
}
