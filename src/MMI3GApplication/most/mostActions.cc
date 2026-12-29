/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x09855c04 .LC1=0x09984644 */
#include "CHBTrace.h"

class CHBCentralResourceManager;
class CGCRM;
class CHBMOSTDiagnostics;
class CHBNetServiceWrapper;
struct MostObject2;
struct MostObject3;

class CHBCentralResourceManager {
public:
    void processQueue() __asm__("FUN_09049ef0");
};

class CGCRM : public CHBCentralResourceManager {
public:
    void base16Slot2(MostObject3 *) __asm__("FUN_0904a148");
};

class CHBMOSTDiagnostics {
public:
    void reportCriticalUnlockEvent() __asm__("FUN_08dd6d48");
};

class CHBNetServiceWrapper {
public:
    void processEvent(MostObject2 *) __asm__("FUN_08dde544");

    int m_pad0[52];
    CHBMOSTDiagnostics *m_208;
};

struct MostObject2 {
    int m_pad0[5];
    char m_20;
};

struct MostObject3 {
    int m_pad0[6];
    int m_24;
};

extern const CHBTraceInfo traceProcessEvent __asm__("d_09d0fe84");
extern const CHBTraceInfo traceCrmManager __asm__("d_09d7da9c");

void CHBNetServiceWrapper::processEvent(MostObject2 *event)
{
    CHBTrace trace(&traceProcessEvent);
    if (event->m_20 == 1) {
        trace.info("CHBNetServiceWrapper::processEvent - NAL_ERROR_CriticalUnlock.");
        m_208->reportCriticalUnlockEvent();
    }
}

void CGCRM::base16Slot2(MostObject3 *data)
{
    CHBTrace trace(&traceCrmManager);
    if (!data->m_24) {
        trace.info("CGCRM::procEv(CGRPMTriggerEv): Trigger queue worker");
        processQueue();
    }
}
