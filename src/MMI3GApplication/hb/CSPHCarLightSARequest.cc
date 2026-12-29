/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7ec2c");
extern const char sourceFile[] __asm__("s_099a0f9c");
extern const char unknownRequest[] __asm__("s_099a2374");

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

struct CSPHCarLightSARequest {
    void send() __asm__("FUN_090b3a00");

    short m_client;
    short m_type;
    char m_4[4];
    int m_setExtLightComingHomeValue;
    int m_switchExtLightLeavingHomeValue;
    int m_setExtLightSwitchOnSensitivityValue;
    int m_switchExtLightFullBeamValue;
    int m_switchExtLightDayLightValue;
    int m_switchExtLightTouristLightValue;
    int m_setIntLightActiveProfileValue;
    int m_setIntLightStandardValue;
    int m_setIntLightHighwayValue;
    int m_setIntLightCityValue;
    int m_setIntLightCockpitValue;
    int m_setIntLightFondValue;
    int m_setIntLightAddon1Value;
    int m_setIntLightAddon2Value;
};

class CSPHCarLightSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_090b3a20");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHCarLightSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(884, sourceFile);
    short type = stream->m_type;
    CSPHCarLightSARequest request;
    CSPHCarLightSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        stream->readInt(request.m_setExtLightComingHomeValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1001) {
        stream->readBool(request.m_switchExtLightLeavingHomeValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1002) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setExtLightSwitchOnSensitivityValue = value;
    } else if (type == 1003) {
        stream->readBool(request.m_switchExtLightFullBeamValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1004) {
        stream->readBool(request.m_switchExtLightDayLightValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1005) {
        stream->readBool(request.m_switchExtLightTouristLightValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1006) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setIntLightActiveProfileValue = value;
    } else if (type == 1007) {
        stream->readInt(request.m_setIntLightStandardValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1008) {
        stream->readInt(request.m_setIntLightHighwayValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1009) {
        stream->readInt(request.m_setIntLightCityValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1010) {
        stream->readInt(request.m_setIntLightCockpitValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1011) {
        stream->readInt(request.m_setIntLightFondValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1012) {
        stream->readInt(request.m_setIntLightAddon1Value);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1013) {
        stream->readInt(request.m_setIntLightAddon2Value);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
