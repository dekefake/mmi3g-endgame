/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN20CSPHPhonoConvSAEventnwEj=0x0807e738 _ZN20CSPHPhonoConvSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7f580");
extern const char sourceFile[] __asm__("s_099b9518");
extern const char kanjiToPinYinResultResponse[] __asm__("s_099b9924");
extern const char unknownEvent[] __asm__("s_099b9964");

struct CHBString {
    char *m_text;
};

struct CSPHPhonoConvSAEvent {
    CSPHPhonoConvSAEvent(int service, short id, int a, int b, int counter, int session);
    void *operator new(unsigned size) throw();
    virtual void destroyInPlace();
    virtual void destroy();
    void setType(int kind, short type)
    {
        m_kind = kind;
        m_type = type;
    }
    void putString(const CHBString &value) __asm__("FUN_08700aa8");

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

struct CSPHPhonoConvSAAttributes {
    char m_0[100];
    char m_100[16];
    CHBString m_kanjiToPinYinResultResult;
    CHBString m_kanjiToPinYinResultValue2;
    CHBString m_kanjiToPinYinResultValue3;
    CHBString m_kanjiToPinYinResultValue4;
};

class CSPHPhonoConvSA {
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
    void onEvent(unsigned id) __asm__("FUN_090e9ac4");

private:
    const CSPHPhonoConvSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHPhonoConvSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHPhonoConvSAAttributes *m_attributes;
};

static inline CSPHPhonoConvSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHPhonoConvSAEvent *event = new CSPHPhonoConvSAEvent(63, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(438, sourceFile);
    return event;
}

void CSPHPhonoConvSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(429, sourceFile);
    CSPHPhonoConvSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    if (id == 0x80000000) {
        trace.info(kanjiToPinYinResultResponse, name(), 2000);
        event->setType(4, 2000);
        event->putString(attributes()->m_kanjiToPinYinResultResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putString(attributes()->m_kanjiToPinYinResultValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putString(attributes()->m_kanjiToPinYinResultValue3);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putString(attributes()->m_kanjiToPinYinResultValue4);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else {
        trace.error(unknownEvent, name(), id);
        goto done;
    }
    if (!event)
        hbAssertFailed(482, sourceFile);
    if (!send(event))
        hbAssertFailed(484, sourceFile);
    return;
fail:
    if (lockStatus(&saLock) == -1)
        hbAssertFailed(491, sourceFile);
done:
    if (event)
        event->destroy();
}
