/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN18CSPHBrowserSAEventnwEj=0x0807e738 _ZN18CSPHBrowserSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7e860");
extern const char sourceFile[] __asm__("s_09995930");
extern const char updatePreferenceResponse[] __asm__("s_09996664");
extern const char startBrowserResponse[] __asm__("s_099966a0");
extern const char updateButtonStateResponse[] __asm__("s_099966d8");
extern const char updateErrorResponse[] __asm__("s_09996714");
extern const char browserStateUpdate[] __asm__("s_0999674c");
extern const char pageTitleUpdate[] __asm__("s_09996784");
extern const char activeUrlUpdate[] __asm__("s_099967b8");
extern const char zoomFactorUpdate[] __asm__("s_099967ec");
extern const char currMediumUpdate[] __asm__("s_09996820");
extern const char availableMediaListUpdate[] __asm__("s_09996854");
extern const char unknownEvent[] __asm__("s_09996890");

struct CHBString {
    char *m_text;
};

struct AvailableMediaListItem;

struct AvailableMediaList {
    int count() const { return m_0; }
    const AvailableMediaListItem &at(int index) const __asm__("FUN_0909aadc");

    int m_0;
    char m_4[28];
};

struct CSPHBrowserSAEvent {
    CSPHBrowserSAEvent(int service, short id, int a, int b, int counter, int session);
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
    void putString(const CHBString &value) __asm__("FUN_08700aa8");
    void put(const AvailableMediaListItem &value) __asm__("FUN_09099f4c");

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

struct CSPHBrowserSAAttributes {
    char m_0[100];
    int m_browserState;
    CHBString m_pageTitle;
    CHBString m_activeUrl;
    int m_zoomFactor;
    int m_currMedium;
    AvailableMediaList m_availableMediaList;
    int m_browserStateValid;
    int m_pageTitleValid;
    int m_activeUrlValid;
    int m_zoomFactorValid;
    int m_currMediumValid;
    int m_availableMediaListValid;
    char m_176[28];
    int m_updatePreferenceResult;
    int m_updatePreferenceValue2;
    CHBString m_updatePreferenceValue3;
    int m_startBrowserResult;
    int m_updateButtonStateResult;
    int m_updateButtonStateValue2;
    int m_updateErrorResult;
};

class CSPHBrowserSA {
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
    void onEvent(unsigned id) __asm__("FUN_0909ab14");

private:
    const CSPHBrowserSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHBrowserSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHBrowserSAAttributes *m_attributes;
};

static inline CSPHBrowserSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHBrowserSAEvent *event = new CSPHBrowserSAEvent(13, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(1028, sourceFile);
    return event;
}

void CSPHBrowserSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(1019, sourceFile);
    CSPHBrowserSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    if (id == 0x80000000) {
        trace.info(updatePreferenceResponse, name(), 2000);
        event->setType(4, 2000);
        event->writeInt32(attributes()->m_updatePreferenceResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_updatePreferenceValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putString(attributes()->m_updatePreferenceValue3);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000001) {
        trace.info(startBrowserResponse, name(), 2001);
        event->setType(4, 2001);
        event->writeInt32(attributes()->m_startBrowserResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000002) {
        trace.info(updateButtonStateResponse, name(), 2002);
        event->setType(4, 2002);
        event->writeInt32(attributes()->m_updateButtonStateResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_updateButtonStateValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000003) {
        trace.info(updateErrorResponse, name(), 2003);
        event->setType(4, 2003);
        event->writeInt32(attributes()->m_updateErrorResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_browserStateValid;
        event->writeInt32(attributes()->m_browserState);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(browserStateUpdate, name(), 1, flag(valid));
    } else if (id == 0xc0000001) {
        event->setType(2, 2);
        int valid = attributes()->m_pageTitleValid;
        event->putString(attributes()->m_pageTitle);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(pageTitleUpdate, name(), 2, flag(valid));
    } else if (id == 0xc0000002) {
        event->setType(2, 3);
        int valid = attributes()->m_activeUrlValid;
        event->putString(attributes()->m_activeUrl);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(activeUrlUpdate, name(), 3, flag(valid));
    } else if (id == 0xc0000003) {
        event->setType(2, 4);
        int valid = attributes()->m_zoomFactorValid;
        event->writeInt32(attributes()->m_zoomFactor);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(zoomFactorUpdate, name(), 4, flag(valid));
    } else if (id == 0xc0000004) {
        event->setType(2, 6);
        int valid = attributes()->m_currMediumValid;
        event->writeInt32(attributes()->m_currMedium);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(currMediumUpdate, name(), 6, flag(valid));
    } else if (id == 0xc0000005) {
        event->setType(2, 5);
        int valid = attributes()->m_availableMediaListValid;
        const AvailableMediaList &list = attributes()->m_availableMediaList;
        int count = list.count();
        event->writeInt32(count);
        if (lockStatus(&saLock) != -1)
            goto fail;
        for (int i = 0; i < count; ++i) {
            event->put(list.at(i));
            if (lockStatus(&saLock) != -1)
                goto fail;
        }
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(availableMediaListUpdate, name(), 5, flag(valid));
    } else {
        trace.error(unknownEvent, name(), id);
        goto done;
    }
    if (!event)
        hbAssertFailed(1216, sourceFile);
    if (!send(event))
        hbAssertFailed(1218, sourceFile);
    return;
fail:
    if (lockStatus(&saLock) == -1)
        hbAssertFailed(1225, sourceFile);
done:
    if (event)
        event->destroy();
}
