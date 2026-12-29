/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CSPHSMSSAEventnwEj=0x0807e738 _ZN14CSPHSMSSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7f8a0");
extern const char sourceFile[] __asm__("s_099be644");
extern const char readSMDetailsResponse[] __asm__("s_099bf248");
extern const char setSMStatusReadResponse[] __asm__("s_099bf280");
extern const char sendTextSMResponse[] __asm__("s_099bf2bc");
extern const char storeTextSMResponse[] __asm__("s_099bf2f0");
extern const char deleteSMResponse[] __asm__("s_099bf328");
extern const char deleteAllSMResponse[] __asm__("s_099bf35c");
extern const char setCenterNumberResponse[] __asm__("s_099bf394");
extern const char setValidityPeriodResponse[] __asm__("s_099bf3d0");
extern const char setDeliveryReportResponse[] __asm__("s_099bf40c");
extern const char setStoreSMOnSendResponse[] __asm__("s_099bf448");
extern const char readStatusReportDetailsResponse[] __asm__("s_099bf484");
extern const char sMIndicationUpdate[] __asm__("s_099bf4c8");
extern const char sMSSettingsUpdate[] __asm__("s_099bf500");
extern const char sMStoragesUpdate[] __asm__("s_099bf538");
extern const char sMListUpdate[] __asm__("s_099bf56c");
extern const char sMOverflowIndicationUpdate[] __asm__("s_099bf59c");
extern const char sMCenterNumberUpdate[] __asm__("s_099bf5dc");
extern const char sMSConnectedUpdate[] __asm__("s_099bf614");
extern const char unknownEvent[] __asm__("s_099bf64c");

struct CHBString {
    char *m_text;
};

struct SMSSettings {
    int m_0[3];
};

struct ReadSMDetailsValue2 {
    int m_0[9];
};

struct ReadStatusReportDetailsValue2 {
    int m_0;
};

struct SMListItem;

struct SMStoragesItem;

struct SMStoragesList {
    int count() const { return m_0; }
    const SMStoragesItem &at(int index) const __asm__("FUN_0883446c");

    int m_0;
    char m_4[16];
};

struct SMList {
    int count() const { return m_0; }
    const SMListItem &at(int index) const __asm__("FUN_08960e30");

    int m_0;
    char m_4[44];
};

struct CSPHSMSSAEvent {
    CSPHSMSSAEvent(int service, short id, int a, int b, int counter, int session);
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
    void putBool(int value) __asm__("FUN_09052b14");
    template <class T> void writeBool(const T &value) { putBool(value); }
    void put(const SMSSettings &value) __asm__("FUN_090f5c6c");
    void put(const SMStoragesItem &value) __asm__("FUN_090f5860");
    void put(const SMListItem &value) __asm__("FUN_090f59a8");
    void put(const ReadSMDetailsValue2 &value) __asm__("FUN_090f5b00");
    void put(const ReadStatusReportDetailsValue2 &value) __asm__("FUN_090f5cec");

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

struct CSPHSMSSAAttributes {
    char m_0[100];
    int m_sMIndication;
    SMSSettings m_sMSSettings;
    SMStoragesList m_sMStorages;
    SMList m_sMList;
    int m_sMOverflowIndication;
    CHBString m_sMCenterNumber;
    int m_sMSConnected;
    int m_sMIndicationValid;
    int m_sMSSettingsValid;
    int m_sMStoragesValid;
    int m_sMListValid;
    int m_sMOverflowIndicationValid;
    int m_sMCenterNumberValid;
    int m_sMSConnectedValid;
    char m_224[12];
    int m_result;
    ReadSMDetailsValue2 m_readSMDetailsValue2;
    ReadStatusReportDetailsValue2 m_readStatusReportDetailsValue2;
};

class CSPHSMSSA {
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
    void onEvent(unsigned id) __asm__("FUN_090f66f4");

private:
    const CSPHSMSSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHSMSSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHSMSSAAttributes *m_attributes;
};

static inline CSPHSMSSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHSMSSAEvent *event = new CSPHSMSSAEvent(25, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(1495, sourceFile);
    return event;
}

void CSPHSMSSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(1486, sourceFile);
    CSPHSMSSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    if (id == 0x80000000) {
        trace.info(readSMDetailsResponse, name(), 2000);
        event->setType(4, 2000);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->put(attributes()->m_readSMDetailsValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000001) {
        trace.info(setSMStatusReadResponse, name(), 2001);
        event->setType(4, 2001);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000002) {
        trace.info(sendTextSMResponse, name(), 2002);
        event->setType(4, 2002);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000003) {
        trace.info(storeTextSMResponse, name(), 2003);
        event->setType(4, 2003);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000004) {
        trace.info(deleteSMResponse, name(), 2004);
        event->setType(4, 2004);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000005) {
        trace.info(deleteAllSMResponse, name(), 2005);
        event->setType(4, 2005);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000006) {
        trace.info(setCenterNumberResponse, name(), 2006);
        event->setType(4, 2006);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000007) {
        trace.info(setValidityPeriodResponse, name(), 2007);
        event->setType(4, 2007);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000008) {
        trace.info(setDeliveryReportResponse, name(), 2008);
        event->setType(4, 2008);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x80000009) {
        trace.info(setStoreSMOnSendResponse, name(), 2009);
        event->setType(4, 2009);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0x8000000a) {
        trace.info(readStatusReportDetailsResponse, name(), 2010);
        event->setType(4, 2010);
        event->writeInt32(attributes()->m_result);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->put(attributes()->m_readStatusReportDetailsValue2);
        if (lockStatus(&saLock) != -1)
            goto fail;
    } else if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_sMIndicationValid;
        event->writeInt32(attributes()->m_sMIndication);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(sMIndicationUpdate, name(), 1, flag(valid));
    } else if (id == 0xc0000001) {
        event->setType(2, 2);
        int valid = attributes()->m_sMSSettingsValid;
        event->put(attributes()->m_sMSSettings);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(sMSSettingsUpdate, name(), 2, flag(valid));
    } else if (id == 0xc0000002) {
        event->setType(2, 3);
        int valid = attributes()->m_sMStoragesValid;
        const SMStoragesList &list = attributes()->m_sMStorages;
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
        trace.info(sMStoragesUpdate, name(), 3, flag(valid));
    } else if (id == 0xc0000003) {
        event->setType(2, 4);
        int valid = attributes()->m_sMListValid;
        const SMList &list = attributes()->m_sMList;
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
        trace.info(sMListUpdate, name(), 4, flag(valid));
    } else if (id == 0xc0000004) {
        event->setType(2, 5);
        int valid = attributes()->m_sMOverflowIndicationValid;
        event->writeBool(attributes()->m_sMOverflowIndication);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(sMOverflowIndicationUpdate, name(), 5, flag(valid));
    } else if (id == 0xc0000005) {
        event->setType(2, 7);
        int valid = attributes()->m_sMCenterNumberValid;
        event->putString(attributes()->m_sMCenterNumber);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(sMCenterNumberUpdate, name(), 7, flag(valid));
    } else if (id == 0xc0000006) {
        event->setType(2, 6);
        int valid = attributes()->m_sMSConnectedValid;
        event->writeBool(attributes()->m_sMSConnected);
        if (lockStatus(&saLock) != -1)
            goto fail;
        event->putInt32(flag(valid));
        if (lockStatus(&saLock) != -1)
            goto fail;
        trace.info(sMSConnectedUpdate, name(), 6, flag(valid));
    } else {
        trace.error(unknownEvent, name(), id);
        goto done;
    }
    if (!event)
        hbAssertFailed(1788, sourceFile);
    if (!send(event))
        hbAssertFailed(1790, sourceFile);
    return;
fail:
    if (lockStatus(&saLock) == -1)
        hbAssertFailed(1797, sourceFile);
done:
    if (event)
        event->destroy();
}
