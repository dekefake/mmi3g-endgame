/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/persistence */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN9CHBStringD1Ev=0x08077774 _ZN13CMostRegistryC1ERKS_=0x08063318 _ZN13CMostRegistryD1Ev=0x0806318c */
#include "CEngineeringAccess.h"

extern const CHBTraceInfo tiReadInt __asm__("d_09d044c8");
extern const char sReadInt[] __asm__("s_096d5098");
extern const char sSendRequest[] __asm__("s_096d50d4");
extern const char sNotAvailable[] __asm__("s_096d5128");
extern const char sAvailable[] __asm__("s_096d5194");
extern const char sInvalidKey[] __asm__("s_096d51ec");

static inline int isValid(int status)
{
    return status == 2;
}

void CEngineeringAccessMost::requestReadInt(const long long &key)
{
    CHBTrace trace(&tiReadInt);
    trace.info(sReadInt, key);
    int value = 0;
    m_value = 0;
    m_result = 2;
    switch (key) {
    case 0x130000: {
        CMostRegistry registry(m_registryClient->registry(m_value));
        if (isValid(m_value)) {
            convertRegistry(registry, value);
            m_result = 0;
        } else {
            value = 0;
            m_result = 4;
        }
        break;
    }
    case 0x130002:
        trace.info(sSendRequest);
        m_allocationClient->requestAllocationTable(this, 0, 0);
        return;
    }
    switch (m_result) {
    case 4:
        trace.info(sNotAvailable, key, value);
        break;
    case 0:
        trace.info(sAvailable, key, value);
        break;
    default:
        trace.info(sInvalidKey, key);
        break;
    }
    m_stub->responseReadInt(1, key, value, m_result);
}
