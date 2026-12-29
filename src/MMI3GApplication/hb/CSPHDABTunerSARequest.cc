/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN21CSPHDABTunerSARequestC1Ev=0x090bd814 _ZN21CSPHDABTunerSARequestD1Ev=0x090bd82c */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7eeac");
extern const char sourceFile[] __asm__("s_099a72dc");
extern const char unknownRequest[] __asm__("s_099a87c4");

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

struct CSPHDABTunerSARequest {
    CSPHDABTunerSARequest();
    ~CSPHDABTunerSARequest();
    void send() __asm__("FUN_090c05e0");

    short m_client;
    short m_type;
    char m_4[4];
    int m_selectServiceValue;
    int m_selectServiceValue2;
    short m_selectServiceValue3;
    char m_selectServiceValue4;
    char m_19[1];
    short m_selectServiceValue5;
    char m_selectServiceValue6;
    char m_23[1];
    int m_seekServiceValue;
    int m_tuneEnsembleValue;
    short m_tuneEnsembleValue2;
    char m_tuneEnsembleValue3;
    char m_35[1];
    int m_tuneEnsembleValue4;
    CHBString m_tuneEnsembleValue5;
    short m_selectDataServiceValue;
    char m_selectDataServiceValue2;
    char m_47[1];
    int m_selectDataServiceValue3;
    short m_selectDataServiceValue4;
    char m_54[2];
    int m_abortAnnouncementValue;
    int m_switchDRCValue;
    int m_switchLinkingValue;
    int m_switchLinkingDeviceUsageValue;
    int m_switchFrequencyTableValue;
    short m_switchAnnouncementFilterValue;
    char m_78[2];
    int m_resetValue;
};

class CSPHDABTunerSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_090c0600");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHDABTunerSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(1635, sourceFile);
    short type = stream->m_type;
    CSPHDABTunerSARequest request;
    CSPHDABTunerSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_selectServiceValue = value;
        long long value2;
        stream->readLong(value2);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_selectServiceValue2 = value2;
        int value3;
        stream->readInt(value3);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_selectServiceValue3 = value3;
        short value4;
        stream->readShort(value4);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_selectServiceValue4 = value4;
        int value5;
        stream->readInt(value5);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_selectServiceValue5 = value5;
        short value6;
        stream->readShort(value6);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_selectServiceValue6 = value6;
    } else if (type == 1001) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_seekServiceValue = value;
    } else if (type == 1002) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_tuneEnsembleValue = value;
        int value2;
        stream->readInt(value2);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_tuneEnsembleValue2 = value2;
        short value3;
        stream->readShort(value3);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_tuneEnsembleValue3 = value3;
        long long value4;
        stream->readLong(value4);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_tuneEnsembleValue4 = value4;
        stream->readString(request.m_tuneEnsembleValue5);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1003) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_selectDataServiceValue = value;
        short value2;
        stream->readShort(value2);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_selectDataServiceValue2 = value2;
        long long value3;
        stream->readLong(value3);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_selectDataServiceValue3 = value3;
        int value4;
        stream->readInt(value4);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_selectDataServiceValue4 = value4;
    } else if (type == 1004) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_abortAnnouncementValue = value;
    } else if (type == 1005) {
        stream->readBool(request.m_switchDRCValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1006) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_switchLinkingValue = value;
    } else if (type == 1007) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_switchLinkingDeviceUsageValue = value;
    } else if (type == 1008) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_switchFrequencyTableValue = value;
    } else if (type == 1009) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_switchAnnouncementFilterValue = value;
    } else if (type == 1010) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_resetValue = value;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
