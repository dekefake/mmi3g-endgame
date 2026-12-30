/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CSPHTmcSAEventnwEj=0x0807e738 _ZN14CSPHTmcSAEventC1Eisiiii=0x08700b78 */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7de80");
extern const char sourceFile[] __asm__("s_09989954");
extern const char windowChangeResponse[] __asm__("s_0998a144");
extern const char phonemesForTmcMsgResponse[] __asm__("s_0998a17c");
extern const char tmcWindowOneResponse[] __asm__("s_0998a1b8");
extern const char tmcWindowTwoResponse[] __asm__("s_0998a1f0");
extern const char tmcWindowThreeResponse[] __asm__("s_0998a228");
extern const char eventsOnRouteUpdate[] __asm__("s_0998a260");
extern const char eventsTotalUpdate[] __asm__("s_0998a298");
extern const char locationTableAvailableUpdate[] __asm__("s_0998a2d0");
extern const char etcLanguageUpdate[] __asm__("s_0998a310");
extern const char tmcStateUpdate[] __asm__("s_0998a348");
extern const char isEngineeringModeUpdate[] __asm__("s_0998a37c");
extern const char currentLanguageUpdate[] __asm__("s_0998a3b8");
extern const char isTmcProAvailableUpdate[] __asm__("s_0998a3f4");
extern const char unknownEvent[] __asm__("s_0998a430");

struct TmcWindowOneResultItem;

struct TmcWindowOneResultList {
    int count() const { return m_0; }
    const TmcWindowOneResultItem &at(int index) const __asm__("FUN_0905af9c");

    int m_0;
    char m_4[192];
};

struct CSPHTmcSAEvent {
    CSPHTmcSAEvent(int service, short id, int a, int b, int counter, int session);
    void *operator new(unsigned size) throw();
    virtual void destroyInPlace();
    virtual void destroy();
    static bool isWritten() { return lockStatus(&saLock) == -1; }
    void setType(int kind, short type)
    {
        m_kind = kind;
        m_type = type;
    }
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
    void putInt32(int value) __asm__("FUN_08700a80");
    template <class T> bool writeInt32(const T &value)
    {
        putInt32(value);
        return isWritten();
    }
    void putBool(int value) __asm__("FUN_09052b14");
    template <class T> bool writeBool(const T &value)
    {
        putBool(value);
        return isWritten();
    }
    void put(const TmcWindowOneResultItem &value) __asm__("FUN_0905afd8");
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

struct CSPHTmcSAAttributes {
    char m_0[100];
    unsigned m_eventsOnRoute;
    unsigned m_eventsTotal;
    int m_locationTableAvailable;
    int m_etcLanguage;
    int m_tmcState;
    int m_isEngineeringMode;
    CHBString m_currentLanguage;
    int m_isTmcProAvailable;
    int m_eventsOnRouteValid;
    int m_eventsTotalValid;
    int m_locationTableAvailableValid;
    int m_etcLanguageValid;
    int m_tmcStateValid;
    int m_isEngineeringModeValid;
    int m_currentLanguageValid;
    int m_isTmcProAvailableValid;
    char m_164[36];
    unsigned m_windowChangeResult;
    CHBString m_phonemesForTmcMsgResult;
    CHBString m_phonemesForTmcMsgValue2;
    CHBString m_phonemesForTmcMsgValue3;
    CHBString m_phonemesForTmcMsgValue4;
    CHBString m_phonemesForTmcMsgValue5;
    TmcWindowOneResultList m_tmcWindowOneResult;
    unsigned m_tmcWindowOneValue2;
    int m_tmcWindowOneValue3;
};

class CSPHTmcSA {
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
    void onEvent(unsigned id) __asm__("FUN_0905b4e8");

private:
    const CSPHTmcSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHTmcSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHTmcSAAttributes *m_attributes;
};

static inline CSPHTmcSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHTmcSAEvent *event = new CSPHTmcSAEvent(45, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(1359, sourceFile);
    return event;
}

void CSPHTmcSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(1350, sourceFile);
    CSPHTmcSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    EventResult result = EVENT_WRITTEN;
    if (id == 0x80000000) {
        trace.info(windowChangeResponse, name(), 2001);
        event->setType(4, 2001);
        if (!event->writeInt64(attributes()->m_windowChangeResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000001) {
        trace.info(phonemesForTmcMsgResponse, name(), 2000);
        event->setType(4, 2000);
        if (!(event->writeString(attributes()->m_phonemesForTmcMsgResult) &&
              event->writeString(attributes()->m_phonemesForTmcMsgValue2) &&
              event->writeString(attributes()->m_phonemesForTmcMsgValue3) &&
              event->writeString(attributes()->m_phonemesForTmcMsgValue4) &&
              event->writeString(attributes()->m_phonemesForTmcMsgValue5)))
            result = EVENT_FAILED;
    } else if (id == 0x80000002) {
        trace.info(tmcWindowOneResponse, name(), 2002);
        event->setType(4, 2002);
        {
            const TmcWindowOneResultList &list = attributes()->m_tmcWindowOneResult;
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
        if (result == EVENT_WRITTEN && !(event->writeInt64(attributes()->m_tmcWindowOneValue2) &&
                                         event->writeInt32(attributes()->m_tmcWindowOneValue3)))
            result = EVENT_FAILED;
    } else if (id == 0x80000003) {
        trace.info(tmcWindowTwoResponse, name(), 2003);
        event->setType(4, 2003);
        {
            const TmcWindowOneResultList &list = attributes()->m_tmcWindowOneResult;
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
        if (result == EVENT_WRITTEN && !(event->writeInt64(attributes()->m_tmcWindowOneValue2) &&
                                         event->writeInt32(attributes()->m_tmcWindowOneValue3)))
            result = EVENT_FAILED;
    } else if (id == 0x80000004) {
        trace.info(tmcWindowThreeResponse, name(), 2004);
        event->setType(4, 2004);
        {
            const TmcWindowOneResultList &list = attributes()->m_tmcWindowOneResult;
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
        if (result == EVENT_WRITTEN && !(event->writeInt64(attributes()->m_tmcWindowOneValue2) &&
                                         event->writeInt32(attributes()->m_tmcWindowOneValue3)))
            result = EVENT_FAILED;
    } else if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_eventsOnRouteValid;
        if (event->writeInt64(attributes()->m_eventsOnRoute) && event->writeInt32(flag(valid)))
            trace.info(eventsOnRouteUpdate, name(), 1, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000001) {
        event->setType(2, 2);
        int valid = attributes()->m_eventsTotalValid;
        if (event->writeInt64(attributes()->m_eventsTotal) && event->writeInt32(flag(valid)))
            trace.info(eventsTotalUpdate, name(), 2, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000002) {
        event->setType(2, 3);
        int valid = attributes()->m_locationTableAvailableValid;
        if (event->writeBool(attributes()->m_locationTableAvailable) && event->writeInt32(flag(valid)))
            trace.info(locationTableAvailableUpdate, name(), 3, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000003) {
        event->setType(2, 4);
        int valid = attributes()->m_etcLanguageValid;
        if (event->writeInt32(attributes()->m_etcLanguage) && event->writeInt32(flag(valid)))
            trace.info(etcLanguageUpdate, name(), 4, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000004) {
        event->setType(2, 5);
        int valid = attributes()->m_tmcStateValid;
        if (event->writeInt32(attributes()->m_tmcState) && event->writeInt32(flag(valid)))
            trace.info(tmcStateUpdate, name(), 5, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000005) {
        event->setType(2, 6);
        int valid = attributes()->m_isEngineeringModeValid;
        if (event->writeBool(attributes()->m_isEngineeringMode) && event->writeInt32(flag(valid)))
            trace.info(isEngineeringModeUpdate, name(), 6, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000006) {
        event->setType(2, 7);
        int valid = attributes()->m_currentLanguageValid;
        if (event->writeString(attributes()->m_currentLanguage) && event->writeInt32(flag(valid)))
            trace.info(currentLanguageUpdate, name(), 7, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000007) {
        event->setType(2, 8);
        int valid = attributes()->m_isTmcProAvailableValid;
        if (event->writeBool(attributes()->m_isTmcProAvailable) && event->writeInt32(flag(valid)))
            trace.info(isTmcProAvailableUpdate, name(), 8, flag(valid));
        else
            result = EVENT_FAILED;
    } else {
        trace.error(unknownEvent, name(), id);
        result = EVENT_UNKNOWN;
    }
    if (result == EVENT_WRITTEN) {
        if (!event)
            hbAssertFailed(1646, sourceFile);
        if (!send(event))
            hbAssertFailed(1648, sourceFile);
        return;
    }
    if (result == EVENT_FAILED && lockStatus(&saLock) == -1)
        hbAssertFailed(1655, sourceFile);
    if (event)
        event->destroy();
}
