/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CSPHSMSSARequestC1Ev=0x090f4d48 _ZN16CSPHSMSSARequestD1Ev=0x090f4d80 */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f8ac");
extern const char sourceFile[] __asm__("s_099be644");
extern const char unknownRequest[] __asm__("s_099bf678");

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

struct CSPHSMSSARequest {
    CSPHSMSSARequest();
    ~CSPHSMSSARequest();
    void send() __asm__("FUN_090f7198");

    short m_client;
    short m_type;
    char m_4[4];
    int m_readSMDetailsValue;
    int m_setSMStatusReadValue;
    CHBString m_sendTextSMValue;
    CHBString m_sendTextSMValue2;
    int m_sendTextSMValue3;
    CHBString m_storeTextSMValue;
    CHBString m_storeTextSMValue2;
    int m_storeTextSMValue3;
    int m_deleteSMValue;
    int m_deleteAllSMValue;
    int m_deleteAllSMValue2;
    CHBString m_setCenterNumberValue;
    char m_setValidityPeriodValue;
    char m_57[3];
    int m_setDeliveryReportValue;
    int m_setStoreSMOnSendValue;
    int m_readStatusReportDetailsValue;
};

class CSPHSMSSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_090f71b8");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHSMSSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(1316, sourceFile);
    short type = stream->m_type;
    CSPHSMSSARequest request;
    CSPHSMSSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_readSMDetailsValue = value;
    } else if (type == 1001) {
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setSMStatusReadValue = value;
    } else if (type == 1002) {
        stream->readString(request.m_sendTextSMValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        stream->readString(request.m_sendTextSMValue2);
        if (lockStatus(&saLock) != -1)
            return 0;
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_sendTextSMValue3 = value;
    } else if (type == 1003) {
        stream->readString(request.m_storeTextSMValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        stream->readString(request.m_storeTextSMValue2);
        if (lockStatus(&saLock) != -1)
            return 0;
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_storeTextSMValue3 = value;
    } else if (type == 1004) {
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_deleteSMValue = value;
    } else if (type == 1005) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_deleteAllSMValue = value;
        int value2;
        stream->readInt(value2);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_deleteAllSMValue2 = value2;
    } else if (type == 1006) {
        stream->readString(request.m_setCenterNumberValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1007) {
        short value;
        stream->readShort(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setValidityPeriodValue = value;
    } else if (type == 1008) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setDeliveryReportValue = value;
    } else if (type == 1009) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setStoreSMOnSendValue = value;
    } else if (type == 1010) {
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_readStatusReportDetailsValue = value;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
