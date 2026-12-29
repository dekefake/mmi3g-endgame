/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7eaec");
extern const char sourceFile[] __asm__("s_0999d9c8");
extern const char unknownRequest[] __asm__("s_0999f0e4");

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

struct CSPHCarDriverAssistanceSARequest {
    void send() __asm__("FUN_090ac73c");

    short m_client;
    short m_type;
    char m_4[4];
    int m_setLDWSystemValue;
    int m_setLDWWarningTimeValue;
    int m_setLDWSteeringWheelVibrationValue;
    int m_setHCASteeringWheelVibrationValue;
    int m_setHCASteeringWheelInterventionValue;
    int m_setSWASystemValue;
    int m_setSWABrightnessValue;
    int m_setSWAWarningTimeValue;
    int m_setSWAFrequenceValue;
    int m_setACCGongVolumeValue;
    int m_setACCTimeGapValue;
    int m_setACCDrivingProgramValue;
    int m_setAWVSystemValue;
    int m_setAWVWarningValue;
    int m_setMKESystemOnOffValue;
};

class CSPHCarDriverAssistanceSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_090ac75c");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHCarDriverAssistanceSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(1032, sourceFile);
    short type = stream->m_type;
    CSPHCarDriverAssistanceSARequest request;
    CSPHCarDriverAssistanceSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setLDWSystemValue = value;
    } else if (type == 1001) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setLDWWarningTimeValue = value;
    } else if (type == 1002) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setLDWSteeringWheelVibrationValue = value;
    } else if (type == 1003) {
        stream->readBool(request.m_setHCASteeringWheelVibrationValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1004) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setHCASteeringWheelInterventionValue = value;
    } else if (type == 1005) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setSWASystemValue = value;
    } else if (type == 1006) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setSWABrightnessValue = value;
    } else if (type == 1007) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setSWAWarningTimeValue = value;
    } else if (type == 1008) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setSWAFrequenceValue = value;
    } else if (type == 1009) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setACCGongVolumeValue = value;
    } else if (type == 1010) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setACCTimeGapValue = value;
    } else if (type == 1011) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setACCDrivingProgramValue = value;
    } else if (type == 1012) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setAWVSystemValue = value;
    } else if (type == 1013) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setAWVWarningValue = value;
    } else if (type == 1014) {
        stream->readBool(request.m_setMKESystemOnOffValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
