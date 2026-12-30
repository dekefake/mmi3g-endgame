/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096b11d0 */
#include "CHBTrace.h"

class CIOCDiagBusCtrl;
class CPersistencePresCtrl;

class CIOCDiagBusCtrl {
public:
    void requestIocDiagBus(int, int) __asm__("FUN_088fac98");
};

class CPersistencePresCtrl {
public:
    int database() __asm__("FUN_088f1a84");
    CIOCDiagBusCtrl *diagBus() __asm__("FUN_088f29f8");
    void requestIocDiagBus(int, int) __asm__("FUN_088f2a74");

    int m_pad0[5];
    char m_20[260];
    int m_280;
};

extern const CHBTraceInfo traceCPersistencePresCtrlRequestIocDiagBus __asm__("d_09d02eac");

int allocate(int) __asm__("FUN_0807e738");
void hbAssertWarn(int, const char *) __asm__("FUN_08084d14");
void persistenceObjectCall(int, void *) __asm__("FUN_089008f0");

int CPersistencePresCtrl::database()
{
    int value;

    if (!m_280) {
        value = allocate(96);
        if (value)
            persistenceObjectCall(value, m_20);
        m_280 = value;
    }
    if (!m_280)
        hbAssertWarn(696, "CPersistencePresCtrl.cpp");
    return m_280;
}

void CPersistencePresCtrl::requestIocDiagBus(int key, int data)
{
    CHBTrace trace(&traceCPersistencePresCtrlRequestIocDiagBus);
    diagBus()->requestIocDiagBus(key, data);
}
