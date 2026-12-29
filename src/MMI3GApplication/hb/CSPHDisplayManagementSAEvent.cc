/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN28CSPHDisplayManagementSAEventnwEj=0x0807e738 _ZN28CSPHDisplayManagementSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7f080");
extern const char sourceFile[] __asm__("s_099aab64");
extern const char getExtentsResponse[] __asm__("s_099ab9ec");
extern const char activeContextResponse[] __asm__("s_099aba20");
extern const char fadeStartedResponse[] __asm__("s_099aba58");
extern const char fadeCompleteResponse[] __asm__("s_099aba90");
extern const char getDisplayPowerResponse[] __asm__("s_099abac8");
extern const char getBrightnessResponse[] __asm__("s_099abb04");
extern const char getContrastResponse[] __asm__("s_099abb3c");
extern const char getColorResponse[] __asm__("s_099abb74");
extern const char getTintResponse[] __asm__("s_099abba8");
extern const char unknownEvent[] __asm__("s_099abbdc");

struct CSPHDisplayManagementSAEvent {
    CSPHDisplayManagementSAEvent(int service, short id, int a, int b, int counter, int session);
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

struct CSPHDisplayManagementSAAttributes {
    char m_0[100];
    char m_100[40];
    int m_result;
    int m_getExtentsValue2;
    int m_getExtentsValue3;
    int m_activeContextResult;
    int m_result2;
    int m_getDisplayPowerValue2;
    int m_getBrightnessValue2;
    int m_getContrastValue2;
    int m_getColorValue2;
    int m_getTintValue2;
};

class CSPHDisplayManagementSA {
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
    void onEvent(unsigned id) __asm__("FUN_090c72d0");

private:
    const CSPHDisplayManagementSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHDisplayManagementSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHDisplayManagementSAAttributes *m_attributes;
};

static inline CSPHDisplayManagementSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHDisplayManagementSAEvent *event = new CSPHDisplayManagementSAEvent(24, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(1141, sourceFile);
    return event;
}

void CSPHDisplayManagementSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(1132, sourceFile);
    CSPHDisplayManagementSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    if (id == 0x80000002) {
        trace.info(getExtentsResponse, name(), 2000);
        event->setType(4, 2000);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_getExtentsValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_getExtentsValue3);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000003) {
        trace.info(activeContextResponse, name(), 2001);
        event->setType(4, 2001);
        event->writeInt32(attributes()->m_activeContextResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_result2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000000) {
        trace.info(fadeStartedResponse, name(), 2002);
        event->setType(4, 2002);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_result2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000001) {
        trace.info(fadeCompleteResponse, name(), 2003);
        event->setType(4, 2003);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_result2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000004) {
        trace.info(getDisplayPowerResponse, name(), 2004);
        event->setType(4, 2004);
        event->writeInt32(attributes()->m_result2);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_getDisplayPowerValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000005) {
        trace.info(getBrightnessResponse, name(), 2005);
        event->setType(4, 2005);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_getBrightnessValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000006) {
        trace.info(getContrastResponse, name(), 2006);
        event->setType(4, 2006);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_getContrastValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000007) {
        trace.info(getColorResponse, name(), 2007);
        event->setType(4, 2007);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_getColorValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000008) {
        trace.info(getTintResponse, name(), 2008);
        event->setType(4, 2008);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_getTintValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else {
        trace.error(unknownEvent, name(), id);
        goto done;
    }
    if (!event)
        hbAssertFailed(1316, sourceFile);
    if (!send(event))
        hbAssertFailed(1318, sourceFile);
    return;
fail:
    if (lockStatus(&saLock) == -1)
        hbAssertFailed(1325, sourceFile);
done:
    if (event)
        event->destroy();
}
