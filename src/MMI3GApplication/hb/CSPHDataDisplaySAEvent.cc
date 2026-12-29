/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN22CSPHDataDisplaySAEventnwEj=0x0807e738 _ZN22CSPHDataDisplaySAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7ef40");
extern const char sourceFile[] __asm__("s_099a8bb0");
extern const char frameStateResponse[] __asm__("s_099a96f8");
extern const char combiStateUpdate[] __asm__("s_099a972c");
extern const char combiVersionUpdate[] __asm__("s_099a9760");
extern const char numOfStateLinesUpdate[] __asm__("s_099a9798");
extern const char numOfListLinesUpdate[] __asm__("s_099a97d4");
extern const char stateLineFrameUpdate[] __asm__("s_099a980c");
extern const char listFrameUpdate[] __asm__("s_099a9844");
extern const char routeGuidanceFrameUpdate[] __asm__("s_099a9878");
extern const char unknownEvent[] __asm__("s_099a98b4");

struct CombiVersion {
    int m_0[8];
};

struct StateLineFrame {
    int m_0[2];
};

struct CSPHDataDisplaySAEvent {
    CSPHDataDisplaySAEvent(int service, short id, int a, int b, int counter, int session);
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
    void putByte(char value) __asm__("FUN_090c11b8");
    template <class T> void writeByte(const T &value) { putByte(value); }
    void put(const CombiVersion &value) __asm__("FUN_090c1eb0");
    void put(const StateLineFrame &value) __asm__("FUN_090c2004");

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

struct CSPHDataDisplaySAAttributes {
    char m_0[100];
    int m_combiState;
    CombiVersion m_combiVersion;
    char m_numOfStateLines;
    char m_numOfListLines;
    char m_138[2];
    StateLineFrame m_stateLineFrame;
    StateLineFrame m_listFrame;
    StateLineFrame m_routeGuidanceFrame;
    int m_combiStateValid;
    int m_combiVersionValid;
    int m_numOfStateLinesValid;
    int m_stateLineFrameValid;
    int m_listFrameValid;
    int m_routeGuidanceFrameValid;
    int m_numOfListLinesValid;
    char m_192[4];
    int m_frameStateResult;
};

class CSPHDataDisplaySA {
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
    void onEvent(unsigned id) __asm__("FUN_090c289c");

private:
    const CSPHDataDisplaySAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHDataDisplaySAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHDataDisplaySAAttributes *m_attributes;
};

static inline CSPHDataDisplaySAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHDataDisplaySAEvent *event = new CSPHDataDisplaySAEvent(20, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(1068, sourceFile);
    return event;
}

void CSPHDataDisplaySA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(1059, sourceFile);
    CSPHDataDisplaySAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    if (id == 0x80000000) {
        trace.info(frameStateResponse, name(), 2000);
        event->setType(4, 2000);
        event->writeInt32(attributes()->m_frameStateResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_combiStateValid;
        event->writeInt32(attributes()->m_combiState);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(combiStateUpdate, name(), 1, flag(valid));
    } else if (id == 0xc0000001) {
        event->setType(2, 2);
        int valid = attributes()->m_combiVersionValid;
        event->put(attributes()->m_combiVersion);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(combiVersionUpdate, name(), 2, flag(valid));
    } else if (id == 0xc0000002) {
        event->setType(2, 3);
        int valid = attributes()->m_numOfStateLinesValid;
        event->writeByte(attributes()->m_numOfStateLines);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(numOfStateLinesUpdate, name(), 3, flag(valid));
    } else if (id == 0xc0000006) {
        event->setType(2, 4);
        int valid = attributes()->m_numOfListLinesValid;
        event->writeByte(attributes()->m_numOfListLines);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(numOfListLinesUpdate, name(), 4, flag(valid));
    } else if (id == 0xc0000003) {
        event->setType(2, 5);
        int valid = attributes()->m_stateLineFrameValid;
        event->put(attributes()->m_stateLineFrame);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(stateLineFrameUpdate, name(), 5, flag(valid));
    } else if (id == 0xc0000004) {
        event->setType(2, 6);
        int valid = attributes()->m_listFrameValid;
        event->put(attributes()->m_listFrame);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(listFrameUpdate, name(), 6, flag(valid));
    } else if (id == 0xc0000005) {
        event->setType(2, 7);
        int valid = attributes()->m_routeGuidanceFrameValid;
        event->put(attributes()->m_routeGuidanceFrame);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(routeGuidanceFrameUpdate, name(), 7, flag(valid));
    } else {
        trace.error(unknownEvent, name(), id);
        goto done;
    }
    if (!event)
        hbAssertFailed(1211, sourceFile);
    if (!send(event))
        hbAssertFailed(1213, sourceFile);
    return;
fail:
    if (lockStatus(&saLock) == -1)
        hbAssertFailed(1220, sourceFile);
done:
    if (event)
        event->destroy();
}
