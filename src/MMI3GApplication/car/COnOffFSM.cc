/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class COnOffDevCtrlProxy;
class CPersistenceBroker;

class COnOffFSM {
public:
    void productionModeOff() __asm__("FUN_088e06e0");
    void activateRearCam() __asm__("FUN_088e0e94");
    void cancelRearCam() __asm__("FUN_088e0ee8");
    int isSoundActive() __asm__("FUN_088e2cd0");

    int m_pad[88];
    int m_soundActive;
    int m_pad356[7];
    COnOffDevCtrlProxy *m_onOffDevCtrlProxy;
    CPersistenceBroker *m_persistenceBroker;
    int m_value;
};

class CSPHPersistenceClientBaseBroker {
public:
    void requestReadInt(int, int, int) __asm__("FUN_087196d0");
};

class CPersistenceBroker : public CSPHPersistenceClientBaseBroker {
public:
    void readData(int, int, int) __asm__("FUN_08719718");
};

class COnOffDevCtrlProxy {
public:
    void switchDisplay(int) __asm__("FUN_0876b7ec");
};

extern const CHBTraceInfo traceSetTimersToStoredValues __asm__("d_09d020c8");
extern const CHBTraceInfo traceDeActivateRearCam __asm__("d_09d02194");
extern const CHBTraceInfo traceActivateRearCam __asm__("d_09d021a0");

void handle(int, int, int) __asm__("FUN_0917b4dc");

void COnOffFSM::productionModeOff()
{
    CHBTrace trace(&traceSetTimersToStoredValues);
    m_persistenceBroker->readData(3, 1310753, 0);
    m_persistenceBroker->requestReadInt(4, 8193, 0);
}

void COnOffFSM::activateRearCam()
{
    CHBTrace trace(&traceActivateRearCam);
    handle(m_value, 97, 0);
    m_onOffDevCtrlProxy->switchDisplay(1);
}

void COnOffFSM::cancelRearCam()
{
    CHBTrace trace(&traceDeActivateRearCam);
    handle(m_value, 98, 0);
}

int COnOffFSM::isSoundActive()
{
    return m_soundActive;
}
