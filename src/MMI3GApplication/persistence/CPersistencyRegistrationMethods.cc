/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo kRegTrace __asm__("d_09cdf4a4");
extern const char kMsgClientNotFound[] __asm__("s_0954a334");
extern const char kMsgNotifyClientA[] __asm__("s_0954a2e8");
extern const char kMsgNotifyClientB[] __asm__("s_0954a394");

void dispatchClientActionA(int entry) __asm__("FUN_085211c8");
void dispatchClientActionB(int entry) __asm__("FUN_085215a0");

class CPersistencyRegistration {
public:
    int findClient(int *role) __asm__("FUN_08516b48");
    void printRegistration() __asm__("FUN_08517370");
    void notifyClientA(int *role) __asm__("FUN_08517474");
    void notifyClientB(int *role) __asm__("FUN_085174fc");
};

void CPersistencyRegistration::notifyClientA(int *role)
{
    CHBTrace trace(&kRegTrace);
    trace.info(kMsgNotifyClientA, *role + 17);
    int entry = findClient(role);
    if (entry) {
        dispatchClientActionA(entry);
    } else {
        trace.warning(kMsgClientNotFound, *role + 17);
        printRegistration();
    }
}

void CPersistencyRegistration::notifyClientB(int *role)
{
    CHBTrace trace(&kRegTrace);
    trace.info(kMsgNotifyClientB, *role + 17);
    int entry = findClient(role);
    if (entry) {
        dispatchClientActionB(entry);
    } else {
        trace.warning(kMsgClientNotFound, *role + 17);
        printRegistration();
    }
}

extern const CHBTraceInfo kDataSetTrace __asm__("d_09cdf584");
extern const char kMsgAddProfileDataSet[] __asm__("s_0954d494");
extern const char kMsgAddGeneralDataSet[] __asm__("s_0954d4ac");
void appendDataSetEntry(char *list, int *entry) __asm__("FUN_0805f580");

class CPersistencyDataSetHolder {
public:
    char m_pad0[4];
    int m_namePtr;
    char m_pad8[16];
    char m_generalList[16];
    char m_profileList[16];

    int addProfileDataSet(int entry) __asm__("FUN_085206ec");
    int addGeneralDataSet(int entry) __asm__("FUN_08520750");
};

int CPersistencyDataSetHolder::addProfileDataSet(int entry)
{
    CHBTrace trace(&kDataSetTrace);
    trace.info(kMsgAddProfileDataSet, m_namePtr + 17);
    if (entry) {
        int k = entry;
        appendDataSetEntry(m_profileList, &k);
    }
    return entry;
}

int CPersistencyDataSetHolder::addGeneralDataSet(int entry)
{
    CHBTrace trace(&kDataSetTrace);
    trace.info(kMsgAddGeneralDataSet, m_namePtr + 17);
    if (entry) {
        int k = entry;
        appendDataSetEntry(m_generalList, &k);
    }
    return entry;
}

class CPersistencyStateCheck {
public:
    char m_pad0[56];
    int m_primaryActive;
    int m_secondaryActive;

    int isAnyActive() __asm__("FUN_08516628");
};

int CPersistencyStateCheck::isAnyActive()
{
    return m_primaryActive || m_secondaryActive;
}

class CPersistencyFileIOConfig {
public:
    char m_pad0[0x450];
    short m_profileId;

    void setProfileId(short *id) __asm__("FUN_08518eb0");
};

void CPersistencyFileIOConfig::setProfileId(short *id)
{
    m_profileId = *id;
}

int copyPersistencyBase(char *dst, char *src) __asm__("FUN_08c7b90c");
int copyPersistencyPayload(char *dst, char *src) __asm__("FUN_08521fbe");

class CPersistencyRecord {
public:
    char m_base[72];
    char m_payload[4];

    CPersistencyRecord *assignFrom(CPersistencyRecord *other) __asm__("FUN_0851ab40");
};

CPersistencyRecord *CPersistencyRecord::assignFrom(CPersistencyRecord *other)
{
    if (this != other) {
        copyPersistencyBase(m_base, other->m_base);
        copyPersistencyPayload(m_payload, other->m_payload);
    }
    return this;
}
