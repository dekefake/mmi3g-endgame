/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN24CSPHDataDisplaySARequestC1Ev=0x090c2f20 _ZN24CSPHDataDisplaySARequestD1Ev=0x090c2fa0 _ZN15SetManeuverListC1Ei=0x081b5dbc _ZN15SetManeuverListD1Ev=0x0808588c */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7ef4c");
extern const char sourceFile[] __asm__("s_099a8bb0");
extern const char unknownRequest[] __asm__("s_099a992c");

struct SetManeuverList {
    SetManeuverList(int count);
    ~SetManeuverList();
    SetManeuverList &operator=(const SetManeuverList &other) __asm__("FUN_08086194");
    void append(const char &item) __asm__("FUN_08066ae0");

    int m_0[4];
};

struct SARequestStream {
    char m_0[36];
    short m_type;
    void readInt(int &value) __asm__("FUN_086fcf34");
    void readShort(short &value) __asm__("FUN_086fcf04");
    void readBool(int &value) __asm__("FUN_09052b3c");
    void readLong(long long &value) __asm__("FUN_09052ae4");
    void readString(CHBString &value) __asm__("FUN_08703df4");
    void readChar(signed char &value) __asm__("FUN_090c11e0");
};

struct CSPHDataDisplaySARequest {
    CSPHDataDisplaySARequest();
    ~CSPHDataDisplaySARequest();
    void send() __asm__("FUN_090c3274");

    short m_client;
    short m_type;
    char m_4[4];
    int m_showFrameValue;
    int m_hideFrameValue;
    int m_setStyleValue;
    SetManeuverList m_setManeuverValue;
    signed char m_setDistanceBarValue;
    char m_37[3];
    CHBString m_setStreetNameValue;
    CHBString m_setDistanceToManeuverValue;
    CHBString m_setEstimatedTimeOfArriveValue;
    CHBString m_setDistanceToDestinationValue;
    CHBString m_setStateLineValue;
    int m_setStateLineValue2;
    CHBString m_setTitleLineValue;
    CHBString m_setTextInListValue;
    int m_setTextInListValue2;
    int m_setTextInListValue3;
    int m_setCursorValue;
    int m_setCursorValue2;
    int m_setCursorValue3;
    int m_setCursorValue4;
    CHBString m_setPhoneFieldStrengthValue;
};

class CSPHDataDisplaySA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_090c3294");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHDataDisplaySA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(865, sourceFile);
    short type = stream->m_type;
    CSPHDataDisplaySARequest request;
    CSPHDataDisplaySARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_showFrameValue = value;
    } else if (type == 1001) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_hideFrameValue = value;
    } else if (type == 1002) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setStyleValue = value;
    } else if (type == 1003) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        int count = value;
        SetManeuverList list(count);
        for (int i = 0; i < count; ++i) {
            short item;
            stream->readShort(item);
            if (lockStatus(&saLock) != -1)
                return 0;
            list.append(static_cast<char>(item));
        }
        request.m_setManeuverValue = list;
    } else if (type == 1004) {
        stream->readChar(request.m_setDistanceBarValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1005) {
        stream->readString(request.m_setStreetNameValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1006) {
        stream->readString(request.m_setDistanceToManeuverValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1007) {
        stream->readString(request.m_setEstimatedTimeOfArriveValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1008) {
        stream->readString(request.m_setDistanceToDestinationValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1009) {
        stream->readString(request.m_setStateLineValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setStateLineValue2 = value;
    } else if (type == 1010) {
        stream->readString(request.m_setTitleLineValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1011) {
        stream->readString(request.m_setTextInListValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setTextInListValue2 = value;
        stream->readBool(request.m_setTextInListValue3);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1012) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setCursorValue = value;
        stream->readBool(request.m_setCursorValue2);
        if (lockStatus(&saLock) != -1)
            return 0;
        stream->readBool(request.m_setCursorValue3);
        if (lockStatus(&saLock) != -1)
            return 0;
        stream->readBool(request.m_setCursorValue4);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1013) {
        stream->readString(request.m_setPhoneFieldStrengthValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
