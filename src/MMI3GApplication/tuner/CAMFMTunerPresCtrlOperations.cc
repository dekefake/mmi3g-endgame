/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0962cee4 .LC1=0x0962c558 */
#include "CHBTrace.h"

class CAMFMTunerPresCtrl;
class CSGHDTunerEngineeringProxy;
struct TunerObject2;

class CAMFMTunerPresCtrl {
public:
    void call(unsigned char *) __asm__("FUN_087dd864");

    int m_pad0[333];
    CSGHDTunerEngineeringProxy *m_1332;
};

class CSGHDTunerEngineeringProxy {
public:
    void sendRequest0(int) __asm__("FUN_08fad1c0");
};

struct TunerObject2 {
    char m_pad0[26];
    unsigned short m_26;
};

extern const CHBTraceInfo traceInfo __asm__("d_09cfaba4");
extern const CHBTraceInfo traceInfo2 __asm__("d_09cfaa6c");

void handleSelectStationHDResult(int, int, int) __asm__("FUN_087e0984");

void processMethodResult(int event, TunerObject2 *data) __asm__("FUN_087e0a8c");

void CAMFMTunerPresCtrl::call(unsigned char *data)
{
    CHBTrace trace(&traceInfo);
    trace.info("requestSelectTestModeHD - Mode: %d", *data);
    m_1332->sendRequest0(*data);
}

void processMethodResult(int event, TunerObject2 *data)
{
    int value;

    CHBTrace trace(&traceInfo2);
    value = data->m_26;
    if (value == 3234)
        handleSelectStationHDResult(event, 0, value);
    else
        trace.info("default: %x");
}
