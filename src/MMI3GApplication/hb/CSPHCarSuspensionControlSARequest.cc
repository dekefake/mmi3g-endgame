/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7ee0c");
extern const char sourceFile[] __asm__("s_099a5588");
extern const char unknownRequest[] __asm__("s_099a6e48");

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

struct CSPHCarSuspensionControlSARequest {
    void send() __asm__("FUN_090bc98c");

    short m_client;
    short m_type;
    char m_4[4];
    int m_setCharismaDriveConceptValue;
    int m_setCharismaSteeringValue;
    int m_setCharismaSuspensionControlValue;
    int m_setCharismaQuattroSportValue;
    int m_setCharismaAmbienceLightValue;
    int m_setCharismaActiveSeatValue;
    int m_setCharismaSteeringLightValue;
    int m_setCharismaSoundValue;
    int m_setCharismaBeltPretensionerValue;
    int m_setCharismaACCValue;
    int m_setCharismaActiveProfileValue;
    int m_setAirSuspensionProfileValue;
    int m_setAirsuspensionCarJackModeValue;
    int m_setAirsuspensionTrailerModeValue;
    int m_setAirsuspensionLoadingModeValue;
};

class CSPHCarSuspensionControlSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_090bc9ac");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHCarSuspensionControlSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(1048, sourceFile);
    short type = stream->m_type;
    CSPHCarSuspensionControlSARequest request;
    CSPHCarSuspensionControlSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setCharismaDriveConceptValue = value;
    } else if (type == 1001) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setCharismaSteeringValue = value;
    } else if (type == 1002) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setCharismaSuspensionControlValue = value;
    } else if (type == 1003) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setCharismaQuattroSportValue = value;
    } else if (type == 1004) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setCharismaAmbienceLightValue = value;
    } else if (type == 1005) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setCharismaActiveSeatValue = value;
    } else if (type == 1006) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setCharismaSteeringLightValue = value;
    } else if (type == 1007) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setCharismaSoundValue = value;
    } else if (type == 1008) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setCharismaBeltPretensionerValue = value;
    } else if (type == 1009) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setCharismaACCValue = value;
    } else if (type == 1010) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setCharismaActiveProfileValue = value;
    } else if (type == 1011) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setAirSuspensionProfileValue = value;
    } else if (type == 1012) {
        stream->readBool(request.m_setAirsuspensionCarJackModeValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1013) {
        stream->readBool(request.m_setAirsuspensionTrailerModeValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1014) {
        stream->readBool(request.m_setAirsuspensionLoadingModeValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
