/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN29CSPHObexAuthenticationSAEventnwEj=0x0807e738 _ZN29CSPHObexAuthenticationSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7f4e0");
extern const char sourceFile[] __asm__("s_099b8af0");
extern const char authenticationRequiredResponse[] __asm__("s_099b8f8c");
extern const char indAuthenticationResponse[] __asm__("s_099b8fcc");
extern const char unknownEvent[] __asm__("s_099b9008");

struct CHBString {
    char *m_text;
};

struct CSPHObexAuthenticationSAEvent {
    CSPHObexAuthenticationSAEvent(int service, short id, int a, int b, int counter, int session);
    void *operator new(unsigned size) throw();
    virtual void destroyInPlace();
    virtual void destroy();
    static bool isWritten() { return lockStatus(&saLock) == -1; }
    void setType(int kind, short type)
    {
        m_kind = kind;
        m_type = type;
    }
    void putString(const CHBString &value) __asm__("FUN_08700aa8");
    bool writeString(const CHBString &value)
    {
        putString(value);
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

struct CSPHObexAuthenticationSAAttributes {
    char m_0[100];
    char m_100[16];
    CHBString m_authenticationRequiredResult;
    int m_authenticationRequiredValue2;
    CHBString m_authenticationRequiredValue3;
    int m_indAuthenticationResult;
};

class CSPHObexAuthenticationSA {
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
    void onEvent(unsigned id) __asm__("FUN_090e859c");

private:
    const CSPHObexAuthenticationSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHObexAuthenticationSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHObexAuthenticationSAAttributes *m_attributes;
};

static inline CSPHObexAuthenticationSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHObexAuthenticationSAEvent *event = new CSPHObexAuthenticationSAEvent(62, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(454, sourceFile);
    return event;
}

void CSPHObexAuthenticationSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(445, sourceFile);
    CSPHObexAuthenticationSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    EventResult result = EVENT_WRITTEN;
    if (id == 0x80000000) {
        trace.info(authenticationRequiredResponse, name(), 2000);
        event->setType(4, 2000);
        if (!(event->writeString(attributes()->m_authenticationRequiredResult) &&
              event->writeBool(attributes()->m_authenticationRequiredValue2) &&
              event->writeString(attributes()->m_authenticationRequiredValue3)))
            result = EVENT_FAILED;
    } else if (id == 0x80000001) {
        trace.info(indAuthenticationResponse, name(), 2001);
        event->setType(4, 2001);
        if (!event->writeBool(attributes()->m_indAuthenticationResult))
            result = EVENT_FAILED;
    } else {
        trace.error(unknownEvent, name(), id);
        result = EVENT_UNKNOWN;
    }
    if (result == EVENT_WRITTEN) {
        if (!event)
            hbAssertFailed(505, sourceFile);
        if (!send(event))
            hbAssertFailed(507, sourceFile);
        return;
    }
    if (result == EVENT_FAILED && lockStatus(&saLock) == -1)
        hbAssertFailed(514, sourceFile);
    if (event)
        event->destroy();
}
