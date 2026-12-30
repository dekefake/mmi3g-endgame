/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CPersistencyClientConsumer;
class CPersistencyResponse;

class CPersistencyClientEntry {
public:
    void requestStoreGeneralPersistency(CPersistencyClientConsumer *persistencyClientConsumer, CPersistencyResponse &persistencyResponse) __asm__("FUN_0851fd64");
    void requestStoreProfilePersistency(CPersistencyClientConsumer *persistencyClientConsumer, CPersistencyResponse &persistencyResponse) __asm__("FUN_0851fdd8");
    void sendStorePersistencyRequests(CPersistencyClientConsumer *persistencyClientConsumer, CPersistencyResponse *persistencyResponse) __asm__("FUN_0851fe4c");

    int m_pad;
    CHBString m_string;
    int m_value;
    int m_pad2[11];
    int m_value2;
    int m_value3;
    int m_value4;
};

extern const CHBTraceInfo traceGlobal __asm__("d_09cdf584");
extern const char sSendStoreGeneralPersistencyRequest[] __asm__("s_0954d280");
extern const char sSendStoreProfilePersistencyRequest[] __asm__("s_0954d2a8");
extern const char sSendStorePersistencyRequests[] __asm__("s_0954d2d0");

int assign(const int *, CPersistencyResponse *) __asm__("FUN_0851fd10");
int handle(int, CPersistencyClientConsumer *) __asm__("FUN_08527988");
int handle2(int, CPersistencyClientConsumer *) __asm__("FUN_085279d0");

void CPersistencyClientEntry::requestStoreGeneralPersistency(CPersistencyClientConsumer *persistencyClientConsumer, CPersistencyResponse &persistencyResponse)
{
    CHBTrace trace(&traceGlobal);
    trace.info(sSendStoreGeneralPersistencyRequest, m_string.c_str());
    assign(&m_value4, &persistencyResponse);
    int value = m_value;
    if (value) {
        handle(value, persistencyClientConsumer);
        m_value2 = 1;
    }
}

void CPersistencyClientEntry::requestStoreProfilePersistency(CPersistencyClientConsumer *persistencyClientConsumer, CPersistencyResponse &persistencyResponse)
{
    CHBTrace trace(&traceGlobal);
    trace.info(sSendStoreProfilePersistencyRequest, m_string.c_str());
    assign(&m_value4, &persistencyResponse);
    int value = m_value;
    if (value) {
        handle2(value, persistencyClientConsumer);
        m_value3 = 1;
    }
}

void CPersistencyClientEntry::sendStorePersistencyRequests(CPersistencyClientConsumer *persistencyClientConsumer, CPersistencyResponse *persistencyResponse)
{
    CHBTrace trace(&traceGlobal);
    trace.info(sSendStorePersistencyRequests, m_string.c_str());
    requestStoreGeneralPersistency(persistencyClientConsumer, *persistencyResponse);
    requestStoreProfilePersistency(persistencyClientConsumer, *persistencyResponse);
}
