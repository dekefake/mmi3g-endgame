/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN22CSPHAddressbookSAEventnwEj=0x0807e738 _ZN22CSPHAddressbookSAEventC1Eisiiii=0x08700b78 */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7e5e0");
extern const char sourceFile[] __asm__("s_0998f4a8");
extern const char insertEntryResponse[] __asm__("s_09990cf4");
extern const char getEntryResponse[] __asm__("s_09990d30");
extern const char updateEntryResponse[] __asm__("s_09990d68");
extern const char deleteEntryResponse[] __asm__("s_09990da4");
extern const char deleteAllResponse[] __asm__("s_09990de0");
extern const char viewResponse[] __asm__("s_09990e1c");
extern const char invalidDataResponse[] __asm__("s_09990e50");
extern const char spellerResponse[] __asm__("s_09990e88");
extern const char getAllVoiceTagsResponse[] __asm__("s_09990ec0");
extern const char deleteVoiceTagsResponse[] __asm__("s_09990f00");
extern const char lockTEFResponse[] __asm__("s_09990f40");
extern const char getEntriesOfListResponse[] __asm__("s_09990f78");
extern const char resolvePhoneNumbersResponse[] __asm__("s_09990fb8");
extern const char viewResult2ndResponse[] __asm__("s_09990ffc");
extern const char spellerResult2ndResponse[] __asm__("s_09991034");
extern const char deleteCustomerDataResponse[] __asm__("s_09991070");
extern const char resetToFactorySettingsResponse[] __asm__("s_099910b4");
extern const char setSortOrderResponse[] __asm__("s_099910fc");
extern const char createBackupFileResponse[] __asm__("s_09991138");
extern const char importBackupFileResponse[] __asm__("s_09991178");
extern const char getListOfEntryIDsResponse[] __asm__("s_099911b8");
extern const char getEntireEntriesOfListResponse[] __asm__("s_099911fc");
extern const char deleteAllOppResponse[] __asm__("s_09991244");
extern const char newEntryAvailableUpdate[] __asm__("s_09991280");
extern const char viewSizeUpdate[] __asm__("s_099912bc");
extern const char viewSize2ndUpdate[] __asm__("s_099912f0");
extern const char newTopDestinationEntryAvailableUpdate[] __asm__("s_09991328");
extern const char adbStateUpdate[] __asm__("s_09991374");
extern const char unknownEvent[] __asm__("s_099913a8");

struct InsertEntryValue2 {
    int m_0[84];
};

struct ViewValue1Item;

struct ViewValue1List {
    int count() const { return m_0; }
    const ViewValue1Item &at(int index) const __asm__("FUN_0883bbec");

    int m_0;
    char m_4[44];
};

struct GetAllVoiceTagsValue1List {
    int count() const { return m_0; }
    const unsigned &at(int index) const __asm__("FUN_080d3950");

    int m_0;
    char m_4[12];
};

struct ResolvePhoneNumbersResultItem;

struct ResolvePhoneNumbersResultList {
    int count() const { return m_0; }
    const ResolvePhoneNumbersResultItem &at(int index) const __asm__("FUN_0883c2e0");

    int m_0;
    char m_4[36];
};

struct GetListOfEntryIDsResultList {
    int count() const { return m_0; }
    const long long &at(int index) const __asm__("FUN_0887dcbc");

    int m_0;
    char m_4[16];
};

struct GetEntireEntriesOfListResultList {
    int count() const { return m_0; }
    const InsertEntryValue2 &at(int index) const __asm__("FUN_0908d29c");

    int m_0;
};

struct CSPHAddressbookSAEvent {
    CSPHAddressbookSAEvent(int service, short id, int a, int b, int counter, int session);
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
    void put(const InsertEntryValue2 &value) __asm__("FUN_0908d2d8");
    void put(const ViewValue1Item &value) __asm__("FUN_0908c1e8");
    void putInt64(long long value) __asm__("FUN_09052abc");
    template <class T> bool writeInt64(const T &value)
    {
        putInt64(value);
        return isWritten();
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
    void put(const ResolvePhoneNumbersResultItem &value) __asm__("FUN_0908c438");
    template <class T> bool write(const T &value)
    {
        put(value);
        return isWritten();
    }

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

enum EventResult { EVENT_FAILED, EVENT_WRITTEN, EVENT_UNKNOWN };

struct CSPHAddressbookSAAttributes {
    char m_0[100];
    int m_newEntryAvailable;
    int m_viewSize;
    int m_viewSize2nd;
    int m_newTopDestinationEntryAvailable;
    int m_adbState;
    int m_newEntryAvailableValid;
    int m_viewSizeValid;
    int m_viewSize2ndValid;
    int m_newTopDestinationEntryAvailableValid;
    int m_adbStateValid;
    char m_140[56];
    int m_insertEntryResult;
    InsertEntryValue2 m_insertEntryValue2;
    ViewValue1List m_viewValue1;
    int m_invalidDataResult;
    unsigned m_spellerValue1;
    CHBString m_spellerValue2;
    CHBString m_spellerValue3;
    int m_spellerValue4;
    GetAllVoiceTagsValue1List m_getAllVoiceTagsValue1;
    ResolvePhoneNumbersResultList m_resolvePhoneNumbersResult;
    CHBString m_createBackupFileResult;
    int m_createBackupFileValue2;
    GetListOfEntryIDsResultList m_getListOfEntryIDsResult;
    GetEntireEntriesOfListResultList m_getEntireEntriesOfListResult;
};

class CSPHAddressbookSA {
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
    void onEvent(unsigned id) __asm__("FUN_0908d4f8");

private:
    const CSPHAddressbookSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHAddressbookSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHAddressbookSAAttributes *m_attributes;
};

static inline CSPHAddressbookSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHAddressbookSAEvent *event = new CSPHAddressbookSAEvent(23, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(2498, sourceFile);
    return event;
}

void CSPHAddressbookSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(2489, sourceFile);
    CSPHAddressbookSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    EventResult result = EVENT_WRITTEN;
    if (id == 0x80000001) {
        trace.info(insertEntryResponse, name(), 2000);
        event->setType(4, 2000);
        if (!(event->writeInt32(attributes()->m_insertEntryResult) && event->write(attributes()->m_insertEntryValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x80000002) {
        trace.info(getEntryResponse, name(), 2001);
        event->setType(4, 2001);
        if (!(event->writeInt32(attributes()->m_insertEntryResult) && event->write(attributes()->m_insertEntryValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x80000003) {
        trace.info(updateEntryResponse, name(), 2002);
        event->setType(4, 2002);
        if (!(event->writeInt32(attributes()->m_insertEntryResult) && event->write(attributes()->m_insertEntryValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x80000004) {
        trace.info(deleteEntryResponse, name(), 2003);
        event->setType(4, 2003);
        if (!event->writeInt32(attributes()->m_insertEntryResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000000) {
        trace.info(deleteAllResponse, name(), 2004);
        event->setType(4, 2004);
        if (!event->writeInt32(attributes()->m_insertEntryResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000006) {
        trace.info(viewResponse, name(), 2005);
        event->setType(4, 2005);
        if (!event->writeInt32(attributes()->m_insertEntryResult)) {
            result = EVENT_FAILED;
        } else {
            const ViewValue1List &list = attributes()->m_viewValue1;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
    } else if (id == 0x80000007) {
        trace.info(invalidDataResponse, name(), 2006);
        event->setType(4, 2006);
        if (!event->writeInt32(attributes()->m_invalidDataResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000005) {
        trace.info(spellerResponse, name(), 2007);
        event->setType(4, 2007);
        if (!event->writeInt32(attributes()->m_insertEntryResult)) {
            result = EVENT_FAILED;
        } else {
            const ViewValue1List &list = attributes()->m_viewValue1;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && !(event->writeInt64(attributes()->m_spellerValue1) &&
                                         event->writeString(attributes()->m_spellerValue2) &&
                                         event->writeString(attributes()->m_spellerValue3) &&
                                         event->writeBool(attributes()->m_spellerValue4)))
            result = EVENT_FAILED;
    } else if (id == 0x80000008) {
        trace.info(getAllVoiceTagsResponse, name(), 2008);
        event->setType(4, 2008);
        if (!event->writeInt32(attributes()->m_insertEntryResult)) {
            result = EVENT_FAILED;
        } else {
            const GetAllVoiceTagsValue1List &list = attributes()->m_getAllVoiceTagsValue1;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->writeInt64(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
    } else if (id == 0x80000009) {
        trace.info(deleteVoiceTagsResponse, name(), 2009);
        event->setType(4, 2009);
        if (!event->writeInt32(attributes()->m_insertEntryResult))
            result = EVENT_FAILED;
    } else if (id == 0x8000000a) {
        trace.info(lockTEFResponse, name(), 2010);
        event->setType(4, 2010);
        if (!event->writeInt32(attributes()->m_insertEntryResult))
            result = EVENT_FAILED;
    } else if (id == 0x8000000b) {
        trace.info(getEntriesOfListResponse, name(), 2011);
        event->setType(4, 2011);
        if (!event->writeInt32(attributes()->m_insertEntryResult)) {
            result = EVENT_FAILED;
        } else {
            const ViewValue1List &list = attributes()->m_viewValue1;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
    } else if (id == 0x8000000c) {
        trace.info(resolvePhoneNumbersResponse, name(), 2012);
        event->setType(4, 2012);
        {
            const ResolvePhoneNumbersResultList &list = attributes()->m_resolvePhoneNumbersResult;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && !event->writeInt32(attributes()->m_insertEntryResult))
            result = EVENT_FAILED;
    } else if (id == 0x8000000d) {
        trace.info(viewResult2ndResponse, name(), 2013);
        event->setType(4, 2013);
        if (!event->writeInt32(attributes()->m_insertEntryResult)) {
            result = EVENT_FAILED;
        } else {
            const ViewValue1List &list = attributes()->m_viewValue1;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
    } else if (id == 0x8000000e) {
        trace.info(spellerResult2ndResponse, name(), 2014);
        event->setType(4, 2014);
        if (!event->writeInt32(attributes()->m_insertEntryResult)) {
            result = EVENT_FAILED;
        } else {
            const ViewValue1List &list = attributes()->m_viewValue1;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->write(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && !(event->writeInt64(attributes()->m_spellerValue1) &&
                                         event->writeString(attributes()->m_spellerValue2) &&
                                         event->writeString(attributes()->m_spellerValue3) &&
                                         event->writeBool(attributes()->m_spellerValue4)))
            result = EVENT_FAILED;
    } else if (id == 0x8000000f) {
        trace.info(deleteCustomerDataResponse, name(), 2015);
        event->setType(4, 2015);
        if (!event->writeInt32(attributes()->m_insertEntryResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000010) {
        trace.info(resetToFactorySettingsResponse, name(), 2016);
        event->setType(4, 2016);
        if (!event->writeInt32(attributes()->m_insertEntryResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000011) {
        trace.info(setSortOrderResponse, name(), 2017);
        event->setType(4, 2017);
        if (!event->writeInt32(attributes()->m_insertEntryResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000012) {
        trace.info(createBackupFileResponse, name(), 2018);
        event->setType(4, 2018);
        if (!(event->writeString(attributes()->m_createBackupFileResult) &&
              event->writeBool(attributes()->m_createBackupFileValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x80000013) {
        trace.info(importBackupFileResponse, name(), 2019);
        event->setType(4, 2019);
        if (!(event->writeString(attributes()->m_createBackupFileResult) &&
              event->writeBool(attributes()->m_createBackupFileValue2)))
            result = EVENT_FAILED;
    } else if (id == 0x80000014) {
        trace.info(getListOfEntryIDsResponse, name(), 2020);
        event->setType(4, 2020);
        const GetListOfEntryIDsResultList &list = attributes()->m_getListOfEntryIDsResult;
        int count = list.count();
        if (!event->writeInt32(count)) {
            result = EVENT_FAILED;
        } else {
            for (int i = 0; i < count; ++i) {
                if (!event->writeInt64(list.at(i))) {
                    result = EVENT_FAILED;
                    break;
                }
            }
        }
    } else if (id == 0x80000015) {
        trace.info(getEntireEntriesOfListResponse, name(), 2021);
        event->setType(4, 2021);
        const GetEntireEntriesOfListResultList &list = attributes()->m_getEntireEntriesOfListResult;
        int count = list.count();
        if (!event->writeInt32(count)) {
            result = EVENT_FAILED;
        } else {
            for (int i = 0; i < count; ++i) {
                if (!event->write(list.at(i))) {
                    result = EVENT_FAILED;
                    break;
                }
            }
        }
    } else if (id == 0x80000016) {
        trace.info(deleteAllOppResponse, name(), 2022);
        event->setType(4, 2022);
        if (!event->writeInt32(attributes()->m_insertEntryResult))
            result = EVENT_FAILED;
    } else if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_newEntryAvailableValid;
        if (event->writeBool(attributes()->m_newEntryAvailable) && event->writeInt32(flag(valid)))
            trace.info(newEntryAvailableUpdate, name(), 1, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000001) {
        event->setType(2, 2);
        int valid = attributes()->m_viewSizeValid;
        if (event->writeInt32(attributes()->m_viewSize) && event->writeInt32(flag(valid)))
            trace.info(viewSizeUpdate, name(), 2, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000002) {
        event->setType(2, 3);
        int valid = attributes()->m_viewSize2ndValid;
        if (event->writeInt32(attributes()->m_viewSize2nd) && event->writeInt32(flag(valid)))
            trace.info(viewSize2ndUpdate, name(), 3, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000003) {
        event->setType(2, 4);
        int valid = attributes()->m_newTopDestinationEntryAvailableValid;
        if (event->writeBool(attributes()->m_newTopDestinationEntryAvailable) && event->writeInt32(flag(valid)))
            trace.info(newTopDestinationEntryAvailableUpdate, name(), 4, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000004) {
        event->setType(2, 5);
        int valid = attributes()->m_adbStateValid;
        if (event->writeInt32(attributes()->m_adbState) && event->writeInt32(flag(valid)))
            trace.info(adbStateUpdate, name(), 5, flag(valid));
        else
            result = EVENT_FAILED;
    } else {
        trace.error(unknownEvent, name(), id);
        result = EVENT_UNKNOWN;
    }
    if (result == EVENT_WRITTEN) {
        if (!event)
            hbAssertFailed(3063, sourceFile);
        if (!send(event))
            hbAssertFailed(3065, sourceFile);
        return;
    }
    if (result == EVENT_FAILED && lockStatus(&saLock) == -1)
        hbAssertFailed(3072, sourceFile);
    if (event)
        event->destroy();
}
