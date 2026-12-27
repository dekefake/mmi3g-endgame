/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/persistence */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN9CHBStringD1Ev=0x08077774 _ZN20CPersistenceIntArrayC1Ev=0x08099b5c _ZN20CPersistenceIntArrayD1Ev=0x080728e0 _ZN20CMostAllocationTableC1ERKS_=0x0807d454 _ZN20CMostAllocationTableD1Ev=0x0807d524 */
#include "CEngineeringAccess.h"

extern const CHBTraceInfo traceProcessAllocation __asm__("d_09d044a4");
extern const char sGotEvent[] __asm__("s_096d4e20");
extern const char sSuccessful[] __asm__("s_096d4e84");
extern const char sNotSuccessful[] __asm__("s_096d4ed8");
extern const char sUnexpectedEvent[] __asm__("s_096d4dcc");

static inline int isValid(int status)
{
    return status == 2;
}

void CEngineeringAccessMost::processAllocation(const SEngineeringEvent &event)
{
    CHBTrace trace(&traceProcessAllocation);
    int value = 0;
    CPersistenceData data;
    CHBString text;
    CPersistenceIntArray values;
    switch (event.m_code) {
    case 0x80000002: {
        trace.info(sGotEvent);
        CMostAllocationTable table(m_allocationClient->table(m_value));
        if (isValid(m_value)) {
            trace.info(sSuccessful);
            convertTable(table, value);
            m_stub->responseReadInt(1, 0x130002, value, 0);
        } else {
            trace.info(sNotSuccessful);
            m_stub->responseReadInt(1, 0x130002, 0, 4);
        }
        break;
    }
    default:
        if (trace.isEnabled(64))
            trace.debug(sUnexpectedEvent, event.m_code);
    }
}
