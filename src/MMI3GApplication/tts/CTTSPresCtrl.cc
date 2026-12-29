/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CPersistenceBroker;
class CTTSPresCtrlData;

class CHBTimer {
public:
    int operator==(CHBTimer &) __asm__("FUN_080949b0");
};

class CTTSPresCtrl {
public:
    void funcJobRemove(int) __asm__("FUN_089a8aa0");
    int parseInt(CHBString &string, int &value) __asm__("FUN_089a7b38");
    void processTimerEvent(CTTSPresCtrlData *ttsPresCtrlData) __asm__("FUN_089aa998");

    int m_pad[140];
    CHBTimer m_timer;
};

class CTTSPersistenceData {
public:
    void getTTSLanguage() __asm__("FUN_089ab948");

    int m_pad[5];
    CPersistenceBroker *m_persistenceBroker;
};

class CPersistenceBroker {
public:
    void readData(int, int, int) __asm__("FUN_08719718");
};

class CTTSPresCtrlData {
public:
    int m_pad[5];
    CHBTimer *m_timer;
};

extern const CHBTraceInfo traceParseInteger __asm__("d_09d07cc8");
extern const CHBTraceInfo traceProcessEventTimer __asm__("d_09d07e48");
extern const CHBTraceInfo traceGetTTSLanguage __asm__("d_09d07e9c");
extern const char sTTSPresCtrlTimerEventTimerExpired[] __asm__("s_097112a8");

int toLong(const char *) __asm__("FUN_080493ec");
int &errorNumber() __asm__("FUN_0804acc0");

int CTTSPresCtrl::parseInt(CHBString &string, int &value)
{
    CHBTrace trace(&traceParseInteger);
    int *errorNumber2 = &errorNumber();
    *errorNumber2 = 0;
    value = toLong(string.c_str());
    return !*errorNumber2;
}

void CTTSPresCtrl::processTimerEvent(CTTSPresCtrlData *ttsPresCtrlData)
{
    CHBTrace trace(&traceProcessEventTimer);
    if (*ttsPresCtrlData->m_timer == m_timer) {
        trace.info(sTTSPresCtrlTimerEventTimerExpired);
        funcJobRemove(123);
    }
}

void CTTSPersistenceData::getTTSLanguage()
{
    CHBTrace trace(&traceGetTTSLanguage);
    m_persistenceBroker->readData(0, 132666, 0);
}
