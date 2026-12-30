/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN20CSPHCallListsSAEventnwEj=0x0807e738 _ZN20CSPHCallListsSAEventC1Eisiiii=0x08700b78 */
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7e900");
extern const char sourceFile[] __asm__("s_09996ca4");
extern const char mEDataValidityUpdate[] __asm__("s_0999744c");
extern const char lastDialedNumbersHUUpdate[] __asm__("s_09997484");
extern const char lastDialedNumbersMEUpdate[] __asm__("s_099974c4");
extern const char lastAnsweredNumbersHUUpdate[] __asm__("s_09997504");
extern const char lastAnsweredNumbersMEUpdate[] __asm__("s_09997544");
extern const char missedNumbersHUUpdate[] __asm__("s_09997584");
extern const char missedNumbersMEUpdate[] __asm__("s_099975c0");
extern const char missedCallIndicatorUpdate[] __asm__("s_099975fc");
extern const char isRevertedUpdate[] __asm__("s_0999763c");
extern const char unknownEvent[] __asm__("s_09997670");

struct LastDialedNumbersHUItem;

struct LastDialedNumbersHUList {
    int count() const { return m_0; }
    const LastDialedNumbersHUItem &at(int index) const __asm__("FUN_0883a074");

    int m_0;
    char m_4[32];
};

struct LastDialedNumbersMEList {
    int count() const { return m_0; }
    const LastDialedNumbersHUItem &at(int index) const __asm__("FUN_0883a074");

    int m_0;
    char m_4[32];
};

struct LastAnsweredNumbersHUList {
    int count() const { return m_0; }
    const LastDialedNumbersHUItem &at(int index) const __asm__("FUN_0883a074");

    int m_0;
    char m_4[32];
};

struct LastAnsweredNumbersMEList {
    int count() const { return m_0; }
    const LastDialedNumbersHUItem &at(int index) const __asm__("FUN_0883a074");

    int m_0;
    char m_4[32];
};

struct MissedNumbersHUList {
    int count() const { return m_0; }
    const LastDialedNumbersHUItem &at(int index) const __asm__("FUN_0883a074");

    int m_0;
    char m_4[32];
};

struct MissedNumbersMEList {
    int count() const { return m_0; }
    const LastDialedNumbersHUItem &at(int index) const __asm__("FUN_0883a074");

    int m_0;
    char m_4[32];
};

struct CSPHCallListsSAEvent {
    CSPHCallListsSAEvent(int service, short id, int a, int b, int counter, int session);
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
    void putBool(int value) __asm__("FUN_09052b14");
    template <class T> bool writeBool(const T &value)
    {
        putBool(value);
        return isWritten();
    }
    void put(const LastDialedNumbersHUItem &value) __asm__("FUN_0909c558");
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

struct CSPHCallListsSAAttributes {
    char m_0[100];
    int m_mEDataValidity;
    LastDialedNumbersHUList m_lastDialedNumbersHU;
    LastDialedNumbersMEList m_lastDialedNumbersME;
    LastAnsweredNumbersHUList m_lastAnsweredNumbersHU;
    LastAnsweredNumbersMEList m_lastAnsweredNumbersME;
    MissedNumbersHUList m_missedNumbersHU;
    MissedNumbersMEList m_missedNumbersME;
    int m_missedCallIndicator;
    int m_isReverted;
    int m_mEDataValidityValid;
    int m_lastDialedNumbersHUValid;
    int m_lastDialedNumbersMEValid;
    int m_lastAnsweredNumbersHUValid;
    int m_lastAnsweredNumbersMEValid;
    int m_missedNumbersMEValid;
    int m_missedNumbersHUValid;
    int m_missedCallIndicatorValid;
    int m_isRevertedValid;
};

class CSPHCallListsSA {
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
    void onEvent(unsigned id) __asm__("FUN_0909cd50");

private:
    const CSPHCallListsSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHCallListsSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHCallListsSAAttributes *m_attributes;
};

static inline CSPHCallListsSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHCallListsSAEvent *event = new CSPHCallListsSAEvent(36, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(765, sourceFile);
    return event;
}

void CSPHCallListsSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(756, sourceFile);
    CSPHCallListsSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    EventResult result = EVENT_WRITTEN;
    if (id == 0xc0000000) {
        event->setType(2, 1);
        int valid = attributes()->m_mEDataValidityValid;
        if (event->writeInt32(attributes()->m_mEDataValidity) && event->writeInt32(flag(valid)))
            trace.info(mEDataValidityUpdate, name(), 1, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000001) {
        event->setType(2, 2);
        int valid = attributes()->m_lastDialedNumbersHUValid;
        const LastDialedNumbersHUList &list = attributes()->m_lastDialedNumbersHU;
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
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(lastDialedNumbersHUUpdate, name(), 2, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000002) {
        event->setType(2, 3);
        int valid = attributes()->m_lastDialedNumbersMEValid;
        const LastDialedNumbersMEList &list = attributes()->m_lastDialedNumbersME;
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
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(lastDialedNumbersMEUpdate, name(), 3, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000003) {
        event->setType(2, 4);
        int valid = attributes()->m_lastAnsweredNumbersHUValid;
        const LastAnsweredNumbersHUList &list = attributes()->m_lastAnsweredNumbersHU;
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
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(lastAnsweredNumbersHUUpdate, name(), 4, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000004) {
        event->setType(2, 5);
        int valid = attributes()->m_lastAnsweredNumbersMEValid;
        const LastAnsweredNumbersMEList &list = attributes()->m_lastAnsweredNumbersME;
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
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(lastAnsweredNumbersMEUpdate, name(), 5, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000006) {
        event->setType(2, 6);
        int valid = attributes()->m_missedNumbersHUValid;
        const MissedNumbersHUList &list = attributes()->m_missedNumbersHU;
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
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(missedNumbersHUUpdate, name(), 6, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000005) {
        event->setType(2, 7);
        int valid = attributes()->m_missedNumbersMEValid;
        const MissedNumbersMEList &list = attributes()->m_missedNumbersME;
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
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(missedNumbersMEUpdate, name(), 7, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000007) {
        event->setType(2, 8);
        int valid = attributes()->m_missedCallIndicatorValid;
        if (event->writeInt32(attributes()->m_missedCallIndicator) && event->writeInt32(flag(valid)))
            trace.info(missedCallIndicatorUpdate, name(), 8, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000008) {
        event->setType(2, 9);
        int valid = attributes()->m_isRevertedValid;
        if (event->writeBool(attributes()->m_isReverted) && event->writeInt32(flag(valid)))
            trace.info(isRevertedUpdate, name(), 9, flag(valid));
        else
            result = EVENT_FAILED;
    } else {
        trace.error(unknownEvent, name(), id);
        result = EVENT_UNKNOWN;
    }
    if (result == EVENT_WRITTEN) {
        if (!event)
            hbAssertFailed(986, sourceFile);
        if (!send(event))
            hbAssertFailed(988, sourceFile);
        return;
    }
    if (result == EVENT_FAILED && lockStatus(&saLock) == -1)
        hbAssertFailed(995, sourceFile);
    if (event)
        event->destroy();
}
