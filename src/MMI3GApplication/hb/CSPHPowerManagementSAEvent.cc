/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN26CSPHPowerManagementSAEventnwEj=0x0807e738 _ZN26CSPHPowerManagementSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7f6c0");
extern const char sourceFile[] __asm__("s_099bb444");
extern const char powerManagementStateUpdate[] __asm__("s_099bb960");
extern const char unknownEvent[] __asm__("s_099bb934");

struct CSPHPowerManagementSAEvent {
    CSPHPowerManagementSAEvent(int service, short id, int a, int b, int counter, int session);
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
    bool writeInt32Value(int value)
    {
        putInt32(value);
        return isWritten();
    }
    template <class T> bool writeInt32(const T &value)
    {
        putInt32(value);
        return isWritten();
    }

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};


struct CSPHPowerManagementSAAttributes {
    char m_0[100];
    int m_powerManagementState;
    int m_powerManagementStateValid;
};

class CSPHPowerManagementSA {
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
    void onEvent(unsigned id) __asm__("FUN_090ee748");

private:
    const CSPHPowerManagementSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHPowerManagementSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHPowerManagementSAAttributes *m_attributes;
};

static inline CSPHPowerManagementSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHPowerManagementSAEvent *event = new CSPHPowerManagementSAEvent(9, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(474, sourceFile);
    return event;
}

void CSPHPowerManagementSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(465, sourceFile);
    CSPHPowerManagementSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_powerManagementStateValid;
        if (!(event->writeInt32(attributes()->m_powerManagementState) && event->writeInt32Value(flag(valid))))
            goto fail;
        trace.info(powerManagementStateUpdate, name(), 1, flag(valid));
    } else {
        trace.error(unknownEvent, name(), id);
        goto done;
    }
    if (!event)
        hbAssertFailed(507, sourceFile);
    if (!send(event))
        hbAssertFailed(509, sourceFile);
    return;
fail:
    if (lockStatus(&saLock) == -1)
        hbAssertFailed(516, sourceFile);
done:
    if (event)
        event->destroy();
}
