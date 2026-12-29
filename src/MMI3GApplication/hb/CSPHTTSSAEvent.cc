/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CSPHTTSSAEventnwEj=0x0807e738 _ZN14CSPHTTSSAEventC1Eisiiii=0x08700b78 */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");
int nextEventCounter() __asm__("FUN_08700ad0");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo eventTrace __asm__("d_09d7fee0");
extern const char sourceFile[] __asm__("s_099cc09c");
extern const char setRoleResponse[] __asm__("s_099cca44");
extern const char audioTriggerResponse[] __asm__("s_099cca78");
extern const char setLanguageResponse[] __asm__("s_099ccab0");
extern const char setVoiceResponse[] __asm__("s_099ccae8");
extern const char setVolumeResponse[] __asm__("s_099ccb1c");
extern const char setSpeedResponse[] __asm__("s_099ccb50");
extern const char setPitchResponse[] __asm__("s_099ccb84");
extern const char audioRequestUpdate[] __asm__("s_099ccbb8");
extern const char languageUpdate[] __asm__("s_099ccbf0");
extern const char voiceUpdate[] __asm__("s_099ccc24");
extern const char volumeUpdate[] __asm__("s_099ccc54");
extern const char speedUpdate[] __asm__("s_099ccc84");
extern const char pitchUpdate[] __asm__("s_099cccb4");
extern const char availableLanguagesUpdate[] __asm__("s_099ccce4");
extern const char voiceListUpdate[] __asm__("s_099ccd20");
extern const char minVolumeUpdate[] __asm__("s_099ccd54");
extern const char maxVolumeUpdate[] __asm__("s_099ccd88");
extern const char minSpeedUpdate[] __asm__("s_099ccdbc");
extern const char maxSpeedUpdate[] __asm__("s_099ccdf0");
extern const char minPitchUpdate[] __asm__("s_099cce24");
extern const char maxPitchUpdate[] __asm__("s_099cce58");
extern const char unknownEvent[] __asm__("s_099cce8c");

struct AudioRequest {
    int m_0[2];
};

struct AvailableLanguagesList {
    int count() const { return m_0; }
    const CHBString &at(int index) const __asm__("FUN_0806c590");

    int m_0;
    char m_4[12];
};

struct CSPHTTSSAEvent {
    CSPHTTSSAEvent(int service, short id, int a, int b, int counter, int session);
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
    void putInt16(unsigned char value) __asm__("FUN_08703dcc");
    bool writeInt16(unsigned char value)
    {
        putInt16(value);
        return isWritten();
    }
    void put(const AudioRequest &value) __asm__("FUN_091153fc");
    template <class T> bool write(const T &value)
    {
        put(value);
        return isWritten();
    }
    void putString(const CHBString &value) __asm__("FUN_08700aa8");
    bool writeString(const CHBString &value)
    {
        putString(value);
        return isWritten();
    }
    void putInt64(long long value) __asm__("FUN_09052abc");
    template <class T> bool writeInt64(const T &value)
    {
        putInt64(value);
        return isWritten();
    }

    char m_4[28];
    int m_kind;
    short m_type;
    char m_38[42];
};

enum EventResult { EVENT_FAILED, EVENT_WRITTEN, EVENT_UNKNOWN };

struct CSPHTTSSAAttributes {
    char m_0[100];
    AudioRequest m_audioRequest;
    CHBString m_language;
    CHBString m_voice;
    unsigned m_volume;
    unsigned m_speed;
    unsigned m_pitch;
    AvailableLanguagesList m_availableLanguages;
    AvailableLanguagesList m_voiceList;
    unsigned m_minVolume;
    unsigned m_maxVolume;
    unsigned m_minSpeed;
    unsigned m_maxSpeed;
    unsigned m_minPitch;
    unsigned m_maxPitch;
    int m_voiceValid;
    int m_languageValid;
    int m_pitchValid;
    int m_speedValid;
    int m_volumeValid;
    int m_availableLanguagesValid;
    int m_voiceListValid;
    int m_minVolumeValid;
    int m_maxVolumeValid;
    int m_minSpeedValid;
    int m_maxSpeedValid;
    int m_minPitchValid;
    int m_maxPitchValid;
    int m_audioRequestValid;
    char m_240[8];
    int m_setRoleResult;
    unsigned char m_audioTriggerResult;
};

class CSPHTTSSA {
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
    void onEvent(unsigned id) __asm__("FUN_09115c38");

private:
    const CSPHTTSSAAttributes *attributes() const { return m_attributes; }
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
    int flag(int valid) __asm__("FUN_086fcffe");
    int send(CSPHTTSSAEvent *event) __asm__("FUN_086fe934");

    char m_4[176];
    CSPHTTSSAAttributes *m_attributes;
};

static inline CSPHTTSSAEvent *createEvent(int session, const short &id, int counter)
{
    CSPHTTSSAEvent *event = new CSPHTTSSAEvent(26, id, 0, 0, counter, session);
    if (!event)
        hbAssertFailed(846, sourceFile);
    return event;
}

void CSPHTTSSA::onEvent(unsigned id)
{
    CHBTrace trace(&eventTrace);
    if (!m_attributes)
        hbAssertFailed(837, sourceFile);
    CSPHTTSSAEvent *event = createEvent(session(id), this->id(), nextEventCounter());
    EventResult result = EVENT_WRITTEN;
    if (id == 0x80000006) {
        trace.info(setRoleResponse, name(), 2000);
        event->setType(4, 2000);
        if (!event->writeInt32(attributes()->m_setRoleResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000000) {
        trace.info(audioTriggerResponse, name(), 2001);
        event->setType(4, 2001);
        if (!(event->writeInt16(attributes()->m_audioTriggerResult) &&
              event->writeInt32(attributes()->m_setRoleResult)))
            result = EVENT_FAILED;
    } else if (id == 0x80000004) {
        trace.info(setLanguageResponse, name(), 2002);
        event->setType(4, 2002);
        if (!event->writeInt32(attributes()->m_setRoleResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000003) {
        trace.info(setVoiceResponse, name(), 2003);
        event->setType(4, 2003);
        if (!event->writeInt32(attributes()->m_setRoleResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000002) {
        trace.info(setVolumeResponse, name(), 2004);
        event->setType(4, 2004);
        if (!event->writeInt32(attributes()->m_setRoleResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000001) {
        trace.info(setSpeedResponse, name(), 2005);
        event->setType(4, 2005);
        if (!event->writeInt32(attributes()->m_setRoleResult))
            result = EVENT_FAILED;
    } else if (id == 0x80000005) {
        trace.info(setPitchResponse, name(), 2006);
        event->setType(4, 2006);
        if (!event->writeInt32(attributes()->m_setRoleResult))
            result = EVENT_FAILED;
    } else if (id == 0xc000000d) {
        event->setType(2, 1);
        int valid = attributes()->m_audioRequestValid;
        if (event->write(attributes()->m_audioRequest) && event->writeInt32(flag(valid)))
            trace.info(audioRequestUpdate, name(), 1, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000001) {
        event->setType(2, 2);
        int valid = attributes()->m_languageValid;
        if (event->writeString(attributes()->m_language) && event->writeInt32(flag(valid)))
            trace.info(languageUpdate, name(), 2, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000000) {
        event->setType(2, 3);
        int valid = attributes()->m_voiceValid;
        if (event->writeString(attributes()->m_voice) && event->writeInt32(flag(valid)))
            trace.info(voiceUpdate, name(), 3, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000004) {
        event->setType(2, 4);
        int valid = attributes()->m_volumeValid;
        if (event->writeInt64(attributes()->m_volume) && event->writeInt32(flag(valid)))
            trace.info(volumeUpdate, name(), 4, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000003) {
        event->setType(2, 5);
        int valid = attributes()->m_speedValid;
        if (event->writeInt64(attributes()->m_speed) && event->writeInt32(flag(valid)))
            trace.info(speedUpdate, name(), 5, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000002) {
        event->setType(2, 6);
        int valid = attributes()->m_pitchValid;
        if (event->writeInt64(attributes()->m_pitch) && event->writeInt32(flag(valid)))
            trace.info(pitchUpdate, name(), 6, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000005) {
        event->setType(2, 7);
        int valid = attributes()->m_availableLanguagesValid;
        {
            const AvailableLanguagesList &list = attributes()->m_availableLanguages;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->writeString(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(availableLanguagesUpdate, name(), 7, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000006) {
        event->setType(2, 8);
        int valid = attributes()->m_voiceListValid;
        {
            const AvailableLanguagesList &list = attributes()->m_voiceList;
            int count = list.count();
            if (!event->writeInt32(count)) {
                result = EVENT_FAILED;
            } else {
                for (int i = 0; i < count; ++i) {
                    if (!event->writeString(list.at(i))) {
                        result = EVENT_FAILED;
                        break;
                    }
                }
            }
        }
        if (result == EVENT_WRITTEN && event->writeInt32(flag(valid)))
            trace.info(voiceListUpdate, name(), 8, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000007) {
        event->setType(2, 9);
        int valid = attributes()->m_minVolumeValid;
        if (event->writeInt64(attributes()->m_minVolume) && event->writeInt32(flag(valid)))
            trace.info(minVolumeUpdate, name(), 9, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000008) {
        event->setType(2, 10);
        int valid = attributes()->m_maxVolumeValid;
        if (event->writeInt64(attributes()->m_maxVolume) && event->writeInt32(flag(valid)))
            trace.info(maxVolumeUpdate, name(), 10, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc0000009) {
        event->setType(2, 11);
        int valid = attributes()->m_minSpeedValid;
        if (event->writeInt64(attributes()->m_minSpeed) && event->writeInt32(flag(valid)))
            trace.info(minSpeedUpdate, name(), 11, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000a) {
        event->setType(2, 12);
        int valid = attributes()->m_maxSpeedValid;
        if (event->writeInt64(attributes()->m_maxSpeed) && event->writeInt32(flag(valid)))
            trace.info(maxSpeedUpdate, name(), 12, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000b) {
        event->setType(2, 13);
        int valid = attributes()->m_minPitchValid;
        if (event->writeInt64(attributes()->m_minPitch) && event->writeInt32(flag(valid)))
            trace.info(minPitchUpdate, name(), 13, flag(valid));
        else
            result = EVENT_FAILED;
    } else if (id == 0xc000000c) {
        event->setType(2, 14);
        int valid = attributes()->m_maxPitchValid;
        if (event->writeInt64(attributes()->m_maxPitch) && event->writeInt32(flag(valid)))
            trace.info(maxPitchUpdate, name(), 14, flag(valid));
        else
            result = EVENT_FAILED;
    } else {
        trace.error(unknownEvent, name(), id);
        result = EVENT_UNKNOWN;
    }
    if (result == EVENT_WRITTEN) {
        if (!event)
            hbAssertFailed(1198, sourceFile);
        if (!send(event))
            hbAssertFailed(1200, sourceFile);
        return;
    }
    if (result == EVENT_FAILED && lockStatus(&saLock) == -1)
        hbAssertFailed(1207, sourceFile);
    if (event)
        event->destroy();
}
