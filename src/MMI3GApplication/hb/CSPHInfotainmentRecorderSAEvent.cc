/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN31CSPHInfotainmentRecorderSAEventnwEj=0x0807e738 _ZN31CSPHInfotainmentRecorderSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7f120");
extern const char sourceFile[] __asm__("s_099ac0d4");
extern const char enabledTriggersUpdate[] __asm__("s_099acebc");
extern const char availableFidsUpdate[] __asm__("s_099acef8");
extern const char unknownEvent[] __asm__("s_099acf30");

struct EnabledTriggersList {
    int count() const { return m_0; }
    const int &at(int index) const __asm__("FUN_081c8ddc");

    int m_0;
    char m_4[12];
};

struct AvailableFidsList {
    int count() const { return m_0; }
    const unsigned short &at(int index) const __asm__("FUN_080860a8");

    int m_0;
    char m_4[12];
};

struct CSPHInfotainmentRecorderSAEvent {
    CSPHInfotainmentRecorderSAEvent(int service, short id, int a, int b, int counter, int session);
    void *operator new(unsigned size) throw();
    virtual void destroyInPlace();
    virtual void destroy();
    static bool isWritten() { return lockStatus(&saLock) == -1; }
    void setType(int kind, short type)
    {
        m_kind = kind;
        m_type = type;
    }
    void putInt32(int value) __asm__("FUN_08700a80");
    template <class T> bool writeInt32(const T &value)
    {
        putInt32(value);
        return isWritten();
    }
    void putBool(int value) __asm__("FUN_09052b14");
    template <class T> bool writeBool(const T &value)
    {
        putBool(value);
        return isWritten();
    }

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

enum EventResult { EVENT_FAILED, EVENT_WRITTEN, EVENT_UNKNOWN };

struct CSPHInfotainmentRecorderSAAttributes {
    char m_0[100];
    EnabledTriggersList m_enabledTriggers;
    AvailableFidsList m_availableFids;
    int m_enabledTriggersValid;
    int m_availableFidsValid;
};

class CSPHInfotainmentRecorderSA {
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
    void onEvent(unsigned id) __asm__("FUN_090ca150");

private:
    const CSPHInfotainmentRecorderSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHInfotainmentRecorderSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHInfotainmentRecorderSAAttributes *m_attributes;
};

static inline CSPHInfotainmentRecorderSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHInfotainmentRecorderSAEvent *event = new CSPHInfotainmentRecorderSAEvent(56, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(960, sourceFile);
    return event;
}

void CSPHInfotainmentRecorderSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(951, sourceFile);
    CSPHInfotainmentRecorderSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    EventResult result = EVENT_WRITTEN;
    if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_enabledTriggersValid;
        const EnabledTriggersList &list = attributes()->m_enabledTriggers;
        int count = list.count();
        if (!event->writeInt32(count)) {
            result = EVENT_FAILED;
        } else {
            for (int i = 0; i < count; ++i) {
                if (!event->writeBool(list.at(i))) {
                    result = EVENT_FAILED;
                    break;
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(enabledTriggersUpdate, name(), 1, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000001) {
        event->setType(2, 2);
        int valid = attributes()->m_availableFidsValid;
        const AvailableFidsList &list = attributes()->m_availableFids;
        int count = list.count();
        if (!event->writeInt32(count)) {
            result = EVENT_FAILED;
        } else {
            for (int i = 0; i < count; ++i) {
                if (!event->writeInt32(list.at(i))) {
                    result = EVENT_FAILED;
                    break;
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(availableFidsUpdate, name(), 2, flag(valid));
        else
            result = EVENT_FAILED;
    } else {
        trace.error(unknownEvent, name(), id);
        result = EVENT_UNKNOWN;
    }
    if (result == EVENT_WRITTEN) {
        if (!event)
            hbAssertFailed(1029, sourceFile);
        if (!send(event))
            hbAssertFailed(1031, sourceFile);
        return;
    }
    if (result == EVENT_FAILED && lockStatus(&saLock) == -1)
        hbAssertFailed(1038, sourceFile);
    if (event)
        event->destroy();
}
