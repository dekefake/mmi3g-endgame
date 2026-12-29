/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN18CSPHStartupSAEventnwEj=0x0807e738 _ZN18CSPHStartupSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7fa80");
extern const char sourceFile[] __asm__("s_099c2944");
extern const char startDomainResponse[] __asm__("s_099c3090");
extern const char domainStatus_RootUpdate[] __asm__("s_099c30c8");
extern const char domainStatus_TunerUpdate[] __asm__("s_099c3104");
extern const char domainStatus_MediaUpdate[] __asm__("s_099c3140");
extern const char domainStatus_AddressbookUpdate[] __asm__("s_099c317c");
extern const char domainStatus_PhoneUpdate[] __asm__("s_099c31c0");
extern const char domainStatus_NavUpdate[] __asm__("s_099c31fc");
extern const char domainStatus_InfoUpdate[] __asm__("s_099c3238");
extern const char domainStatus_CarUpdate[] __asm__("s_099c3274");
extern const char domainStatus_AudioUpdate[] __asm__("s_099c32b0");
extern const char domainStatus_SDSUpdate[] __asm__("s_099c32ec");
extern const char domainStatus_SWDLUpdate[] __asm__("s_099c3328");
extern const char domainStatus_EarlyAppsUpdate[] __asm__("s_099c3364");
extern const char domainStatus_PostStartupUpdate[] __asm__("s_099c33a4");
extern const char unknownEvent[] __asm__("s_099c33e8");

struct CSPHStartupSAEvent {
    CSPHStartupSAEvent(int service, short id, int a, int b, int counter, int session);
    void *operator new(unsigned size) throw();
    virtual void destroyInPlace();
    virtual void destroy();
    void setType(int kind, short type)
    {
        m_kind = kind;
        m_type = type;
    }
    void putInt32(int value) __asm__("FUN_08700a80");
    template <class T> void writeInt32(const T &value) { putInt32(value); }

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

struct CSPHStartupSAAttributes {
    char m_0[100];
    int m_domainStatus_Root;
    int m_domainStatus_Tuner;
    int m_domainStatus_Media;
    int m_domainStatus_Addressbook;
    int m_domainStatus_Phone;
    int m_domainStatus_Nav;
    int m_domainStatus_Info;
    int m_domainStatus_Car;
    int m_domainStatus_Audio;
    int m_domainStatus_SDS;
    int m_domainStatus_SWDL;
    int m_domainStatus_EarlyApps;
    int m_domainStatus_PostStartup;
    int m_domainStatus_TunerValid;
    int m_domainStatus_MediaValid;
    int m_domainStatus_AddressbookValid;
    int m_domainStatus_PhoneValid;
    int m_domainStatus_NavValid;
    int m_domainStatus_InfoValid;
    int m_domainStatus_CarValid;
    int m_domainStatus_AudioValid;
    int m_domainStatus_SDSValid;
    int m_domainStatus_SWDLValid;
    int m_domainStatus_EarlyAppsValid;
    int m_domainStatus_RootValid;
    int m_domainStatus_PostStartupValid;
    char m_204[8];
    int m_startDomainResult;
    int m_startDomainValue2;
};

class CSPHStartupSA {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual int session(unsigned id);
    void onEvent(unsigned id) __asm__("FUN_091001e0");

private:
    const CSPHStartupSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHStartupSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHStartupSAAttributes *m_attributes;
};

static inline CSPHStartupSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHStartupSAEvent *event = new CSPHStartupSAEvent(100, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(576, sourceFile);
    return event;
}

void CSPHStartupSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(567, sourceFile);
    CSPHStartupSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    if (id == 0x80000000) {
        trace.info(startDomainResponse, name(), 2000);
        event->setType(4, 2000);
        event->writeInt32(attributes()->m_startDomainResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_startDomainValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0xc000000b) {
        event->setType(2, 1);
        int valid = attributes()->m_domainStatus_RootValid;
        event->writeInt32(attributes()->m_domainStatus_Root);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(domainStatus_RootUpdate, name(), 1, flag(valid));
    } else if (id == 0xc0000000) {
        event->setType(2, 2);
        int valid = attributes()->m_domainStatus_TunerValid;
        event->writeInt32(attributes()->m_domainStatus_Tuner);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(domainStatus_TunerUpdate, name(), 2, flag(valid));
    } else if (id == 0xc0000001) {
        event->setType(2, 3);
        int valid = attributes()->m_domainStatus_MediaValid;
        event->writeInt32(attributes()->m_domainStatus_Media);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(domainStatus_MediaUpdate, name(), 3, flag(valid));
    } else if (id == 0xc0000002) {
        event->setType(2, 4);
        int valid = attributes()->m_domainStatus_AddressbookValid;
        event->writeInt32(attributes()->m_domainStatus_Addressbook);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(domainStatus_AddressbookUpdate, name(), 4, flag(valid));
    } else if (id == 0xc0000003) {
        event->setType(2, 5);
        int valid = attributes()->m_domainStatus_PhoneValid;
        event->writeInt32(attributes()->m_domainStatus_Phone);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(domainStatus_PhoneUpdate, name(), 5, flag(valid));
    } else if (id == 0xc0000004) {
        event->setType(2, 6);
        int valid = attributes()->m_domainStatus_NavValid;
        event->writeInt32(attributes()->m_domainStatus_Nav);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(domainStatus_NavUpdate, name(), 6, flag(valid));
    } else if (id == 0xc0000005) {
        event->setType(2, 7);
        int valid = attributes()->m_domainStatus_InfoValid;
        event->writeInt32(attributes()->m_domainStatus_Info);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(domainStatus_InfoUpdate, name(), 7, flag(valid));
    } else if (id == 0xc0000006) {
        event->setType(2, 8);
        int valid = attributes()->m_domainStatus_CarValid;
        event->writeInt32(attributes()->m_domainStatus_Car);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(domainStatus_CarUpdate, name(), 8, flag(valid));
    } else if (id == 0xc0000007) {
        event->setType(2, 9);
        int valid = attributes()->m_domainStatus_AudioValid;
        event->writeInt32(attributes()->m_domainStatus_Audio);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(domainStatus_AudioUpdate, name(), 9, flag(valid));
    } else if (id == 0xc0000008) {
        event->setType(2, 10);
        int valid = attributes()->m_domainStatus_SDSValid;
        event->writeInt32(attributes()->m_domainStatus_SDS);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(domainStatus_SDSUpdate, name(), 10, flag(valid));
    } else if (id == 0xc0000009) {
        event->setType(2, 11);
        int valid = attributes()->m_domainStatus_SWDLValid;
        event->writeInt32(attributes()->m_domainStatus_SWDL);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(domainStatus_SWDLUpdate, name(), 11, flag(valid));
    } else if (id == 0xc000000a) {
        event->setType(2, 12);
        int valid = attributes()->m_domainStatus_EarlyAppsValid;
        event->writeInt32(attributes()->m_domainStatus_EarlyApps);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(domainStatus_EarlyAppsUpdate, name(), 12, flag(valid));
    } else if (id == 0xc000000c) {
        event->setType(2, 13);
        int valid = attributes()->m_domainStatus_PostStartupValid;
        event->writeInt32(attributes()->m_domainStatus_PostStartup);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(domainStatus_PostStartupUpdate, name(), 13, flag(valid));
    } else {
        trace.error(unknownEvent, name(), id);
        goto done;
    }
    if (!event)
        hbAssertFailed(820, sourceFile);
    if (!send(event))
        hbAssertFailed(822, sourceFile);
    return;
fail:
    if (lockStatus(&saLock) == -1)
        hbAssertFailed(829, sourceFile);
done:
    if (event)
        event->destroy();
}
