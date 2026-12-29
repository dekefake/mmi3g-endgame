/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN26CSPHAudioManagementSAEventnwEj=0x0807e738 _ZN26CSPHAudioManagementSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7e720");
extern const char sourceFile[] __asm__("s_09992d0c");
extern const char stopConnectionResponse[] __asm__("s_099935fc");
extern const char pauseConnectionResponse[] __asm__("s_09993634");
extern const char startConnectionResponse[] __asm__("s_09993670");
extern const char errorConnectionResponse[] __asm__("s_099936ac");
extern const char fadedInResponse[] __asm__("s_099936e8");
extern const char responseActiveConnectionResponse[] __asm__("s_0999371c");
extern const char responseActiveEntertainmentConnectionResponse[] __asm__("s_09993760");
extern const char aMAvailableUpdate[] __asm__("s_099937b0");
extern const char unknownEvent[] __asm__("s_099937e8");

struct CSPHAudioManagementSAEvent {
    CSPHAudioManagementSAEvent(int service, short id, int a, int b, int counter, int session);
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
    void putBool(int value) __asm__("FUN_09052b14");
    template <class T> void writeBool(const T &value) { putBool(value); }

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

struct CSPHAudioManagementSAAttributes {
    char m_0[100];
    int m_aMAvailable;
    int m_aMAvailableValid;
    char m_108[12];
    int m_result;
    int m_errorConnectionValue2;
    int m_result2;
};

class CSPHAudioManagementSA {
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
    void onEvent(unsigned id) __asm__("FUN_090940a0");

private:
    const CSPHAudioManagementSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHAudioManagementSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHAudioManagementSAAttributes *m_attributes;
};

static inline CSPHAudioManagementSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHAudioManagementSAEvent *event = new CSPHAudioManagementSAEvent(4, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(637, sourceFile);
    return event;
}

void CSPHAudioManagementSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(628, sourceFile);
    CSPHAudioManagementSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    if (id == 0x80000002) {
        trace.info(stopConnectionResponse, name(), 2000);
        event->setType(4, 2000);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000004) {
        trace.info(pauseConnectionResponse, name(), 2001);
        event->setType(4, 2001);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000003) {
        trace.info(startConnectionResponse, name(), 2002);
        event->setType(4, 2002);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000006) {
        trace.info(errorConnectionResponse, name(), 2003);
        event->setType(4, 2003);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_errorConnectionValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000000) {
        trace.info(fadedInResponse, name(), 2004);
        event->setType(4, 2004);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000001) {
        trace.info(responseActiveConnectionResponse, name(), 2005);
        event->setType(4, 2005);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_result2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000005) {
        trace.info(responseActiveEntertainmentConnectionResponse, name(), 2006);
        event->setType(4, 2006);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_result2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_aMAvailableValid;
        event->writeBool(attributes()->m_aMAvailable);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(aMAvailableUpdate, name(), 1, flag(valid));
    } else {
        trace.error(unknownEvent, name(), id);
        goto done;
    }
    if (!event)
        hbAssertFailed(771, sourceFile);
    if (!send(event))
        hbAssertFailed(773, sourceFile);
    return;
fail:
    if (lockStatus(&saLock) == -1)
        hbAssertFailed(780, sourceFile);
done:
    if (event)
        event->destroy();
}
