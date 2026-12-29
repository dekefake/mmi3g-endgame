/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CSPHSSSSAEventnwEj=0x0807e738 _ZN14CSPHSSSSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7f9e0");
extern const char sourceFile[] __asm__("s_099c1f68");
extern const char gcfCommandResponse[] __asm__("s_099c248c");
extern const char setLanguageResponse[] __asm__("s_099c24c0");
extern const char gcfStateUpdate[] __asm__("s_099c24f8");
extern const char availableLanguagesUpdate[] __asm__("s_099c252c");
extern const char unknownEvent[] __asm__("s_099c2568");

struct CHBString {
    char *m_text;
};

struct AvailableLanguagesList {
    int count() const { return m_0; }
    const CHBString &at(int index) const __asm__("FUN_0806c590");

    int m_0;
    char m_4[12];
};

struct CSPHSSSSAEvent {
    CSPHSSSSAEvent(int service, short id, int a, int b, int counter, int session);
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
    void putString(const CHBString &value) __asm__("FUN_08700aa8");
    bool writeString(const CHBString &value)
    {
        putString(value);
        return isWritten();
    }

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

enum EventResult { EVENT_FAILED, EVENT_WRITTEN, EVENT_UNKNOWN };

struct CSPHSSSSAAttributes {
    char m_0[100];
    int m_gcfState;
    AvailableLanguagesList m_availableLanguages;
    int m_gcfStateValid;
    int m_availableLanguagesValid;
    char m_128[8];
    CHBString m_gcfCommandResult;
    int m_setLanguageResult;
};

class CSPHSSSSA {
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
    void onEvent(unsigned id) __asm__("FUN_090fe7a0");

private:
    const CSPHSSSSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHSSSSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHSSSSAAttributes *m_attributes;
};

static inline CSPHSSSSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHSSSSAEvent *event = new CSPHSSSSAEvent(19, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(501, sourceFile);
    return event;
}

void CSPHSSSSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(492, sourceFile);
    CSPHSSSSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    EventResult result = EVENT_WRITTEN;
    if (id == 0x80000000) {
        trace.info(gcfCommandResponse, name(), 2000);
        event->setType(4, 2000);
        if (!event->writeString(attributes()->m_gcfCommandResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000001) {
        trace.info(setLanguageResponse, name(), 2001);
        event->setType(4, 2001);
        if (!event->writeInt32(attributes()->m_setLanguageResult))
            result = EVENT_FAILED;
    } else if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_gcfStateValid;
        if (event->writeInt32(attributes()->m_gcfState) && event->writeInt32(flag(valid)))
            trace.info(gcfStateUpdate, name(), 1, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000001) {
        event->setType(2, 2);
        int valid = attributes()->m_availableLanguagesValid;
        const AvailableLanguagesList &list = attributes()->m_availableLanguages;
        int count = list.count();
        if (!event->writeInt32(count)) {
            result = EVENT_FAILED;
        } else {
            for (int i = 0; i < count; ++i) {
                if (!event->writeString(list.at(i))) {
                    result = EVENT_FAILED;
                    break;
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(availableLanguagesUpdate, name(), 2, flag(valid));
        else
            result = EVENT_FAILED;
    } else {
        trace.error(unknownEvent, name(), id);
        result = EVENT_UNKNOWN;
    }
    if (result == EVENT_WRITTEN) {
        if (!event)
            hbAssertFailed(586, sourceFile);
        if (!send(event))
            hbAssertFailed(588, sourceFile);
        return;
    }
    if (result == EVENT_FAILED && lockStatus(&saLock) == -1)
        hbAssertFailed(595, sourceFile);
    if (event)
        event->destroy();
}
