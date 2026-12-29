/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN23CSPHSwdlProgressSAEventnwEj=0x0807e738 _ZN23CSPHSwdlProgressSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7fc60");
extern const char sourceFile[] __asm__("s_099c5adc");
extern const char getStaticProgressDetailsResponse[] __asm__("s_099c6248");
extern const char getDynamicProgressDetailsResponse[] __asm__("s_099c628c");
extern const char indicatePopUpResponse[] __asm__("s_099c62d0");
extern const char indicateDismissPopUpResponse[] __asm__("s_099c6308");
extern const char generalProgressUpdate[] __asm__("s_099c6348");
extern const char devicesOverviewProgressUpdate[] __asm__("s_099c6384");
extern const char triggerPanelUpdate[] __asm__("s_099c63c8");
extern const char lostDevicesUpdate[] __asm__("s_099c6400");
extern const char overviewStatusUpdate[] __asm__("s_099c6438");
extern const char activeDevicesUpdate[] __asm__("s_099c6470");
extern const char unknownEvent[] __asm__("s_099c64a8");

struct CHBString {
    char *m_text;
};

struct GeneralProgress {
    int m_0[2];
};

struct DevicesOverviewProgressItem;

struct DevicesOverviewProgressList {
    int count() const { return m_0; }
    const DevicesOverviewProgressItem &at(int index) const __asm__("FUN_0862f2f8");

    int m_0;
    char m_4[16];
};

struct LostDevicesList {
    int count() const { return m_0; }
    const CHBString &at(int index) const __asm__("FUN_0806c590");

    int m_0;
    char m_4[12];
};

struct ActiveDevicesList {
    int count() const { return m_0; }
    const CHBString &at(int index) const __asm__("FUN_0806c590");

    int m_0;
    char m_4[12];
};

struct CSPHSwdlProgressSAEvent {
    CSPHSwdlProgressSAEvent(int service, short id, int a, int b, int counter, int session);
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
    void putInt16(short value) __asm__("FUN_08703dcc");
    void putByte(char value) __asm__("FUN_090c11b8");
    template <class T> void writeByte(const T &value) { putByte(value); }
    void put(const GeneralProgress &value) __asm__("FUN_091062d8");
    void put(const DevicesOverviewProgressItem &value) __asm__("FUN_091063b4");

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

struct CSPHSwdlProgressSAAttributes {
    char m_0[100];
    GeneralProgress m_generalProgress;
    DevicesOverviewProgressList m_devicesOverviewProgress;
    int m_triggerPanel;
    LostDevicesList m_lostDevices;
    int m_overviewStatus;
    ActiveDevicesList m_activeDevices;
    int m_generalProgressValid;
    int m_devicesOverviewProgressValid;
    int m_triggerPanelValid;
    int m_lostDevicesValid;
    int m_overviewStatusValid;
    int m_activeDevicesValid;
    char m_192[52];
    int m_getStaticProgressDetailsResult;
    int m_getStaticProgressDetailsValue2;
    unsigned char m_getStaticProgressDetailsValue3;
    char m_253[3];
    CHBString m_getStaticProgressDetailsValue4;
    int m_getDynamicProgressDetailsResult;
    char m_getDynamicProgressDetailsValue2;
    char m_265[3];
    CHBString m_getDynamicProgressDetailsValue3;
    int m_result;
    CHBString m_result2;
    char m_indicatePopUpValue3;
    char m_281[3];
    int m_indicatePopUpValue4;
    int m_indicatePopUpValue5;
    CHBString m_indicatePopUpValue6;
};

class CSPHSwdlProgressSA {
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
    void onEvent(unsigned id) __asm__("FUN_09106a64");

private:
    const CSPHSwdlProgressSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHSwdlProgressSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHSwdlProgressSAAttributes *m_attributes;
};

static inline CSPHSwdlProgressSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHSwdlProgressSAEvent *event = new CSPHSwdlProgressSAEvent(48, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(742, sourceFile);
    return event;
}

void CSPHSwdlProgressSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(733, sourceFile);
    CSPHSwdlProgressSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    if (id == 0x80000000) {
        trace.info(getStaticProgressDetailsResponse, name(), 2000);
        event->setType(4, 2000);
        event->writeInt32(attributes()->m_getStaticProgressDetailsResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_getStaticProgressDetailsValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt16(attributes()->m_getStaticProgressDetailsValue3);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putString(attributes()->m_getStaticProgressDetailsValue4);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000001) {
        trace.info(getDynamicProgressDetailsResponse, name(), 2001);
        event->setType(4, 2001);
        event->writeInt32(attributes()->m_getDynamicProgressDetailsResult);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeByte(attributes()->m_getDynamicProgressDetailsValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putString(attributes()->m_getDynamicProgressDetailsValue3);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000002) {
        trace.info(indicatePopUpResponse, name(), 2002);
        event->setType(4, 2002);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putString(attributes()->m_result2);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeByte(attributes()->m_indicatePopUpValue3);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_indicatePopUpValue4);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->writeInt32(attributes()->m_indicatePopUpValue5);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putString(attributes()->m_indicatePopUpValue6);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000003) {
        trace.info(indicateDismissPopUpResponse, name(), 2003);
        event->setType(4, 2003);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putString(attributes()->m_result2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_generalProgressValid;
        event->put(attributes()->m_generalProgress);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(generalProgressUpdate, name(), 1, flag(valid));
    } else if (id == 0xc0000001) {
        event->setType(2, 2);
        int valid = attributes()->m_devicesOverviewProgressValid;
        const DevicesOverviewProgressList &list = attributes()->m_devicesOverviewProgress;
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
        trace.info(devicesOverviewProgressUpdate, name(), 2, flag(valid));
    } else if (id == 0xc0000002) {
        event->setType(2, 3);
        int valid = attributes()->m_triggerPanelValid;
        event->writeInt32(attributes()->m_triggerPanel);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(triggerPanelUpdate, name(), 3, flag(valid));
    } else if (id == 0xc0000003) {
        event->setType(2, 4);
        int valid = attributes()->m_lostDevicesValid;
        const LostDevicesList &list = attributes()->m_lostDevices;
        int count = list.count();
        event->writeInt32(count);
        if (lockStatus(&saLock) != -1)
            goto fail;
        for (int i = 0; i < count; ++i) {
            event->putString(list.at(i));
            if (lockStatus(&saLock) != -1)
                goto fail;
        }
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(lostDevicesUpdate, name(), 4, flag(valid));
    } else if (id == 0xc0000004) {
        event->setType(2, 5);
        int valid = attributes()->m_overviewStatusValid;
        event->writeInt32(attributes()->m_overviewStatus);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(overviewStatusUpdate, name(), 5, flag(valid));
    } else if (id == 0xc0000005) {
        event->setType(2, 6);
        int valid = attributes()->m_activeDevicesValid;
        const ActiveDevicesList &list = attributes()->m_activeDevices;
        int count = list.count();
        event->writeInt32(count);
        if (lockStatus(&saLock) != -1)
            goto fail;
        for (int i = 0; i < count; ++i) {
            event->putString(list.at(i));
            if (lockStatus(&saLock) != -1)
                goto fail;
        }
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(activeDevicesUpdate, name(), 6, flag(valid));
    } else {
        trace.error(unknownEvent, name(), id);
        goto done;
    }
    if (!event)
        hbAssertFailed(990, sourceFile);
    if (!send(event))
        hbAssertFailed(992, sourceFile);
    return;
fail:
    if (lockStatus(&saLock) == -1)
        hbAssertFailed(999, sourceFile);
done:
    if (event)
        event->destroy();
}
