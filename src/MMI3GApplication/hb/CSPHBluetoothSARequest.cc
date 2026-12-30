/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN22CSPHBluetoothSARequestC1Ev=0x09095388 _ZN22CSPHBluetoothSARequestD1Ev=0x090953fc */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7e7cc");
extern const char sourceFile[] __asm__("s_09993ca8");
extern const char unknownRequest[] __asm__("s_09995528");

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

struct CSPHBluetoothSARequest {
    CSPHBluetoothSARequest();
    ~CSPHBluetoothSARequest();
    void send() __asm__("FUN_09098620");

    short m_client;
    short m_type;
    char m_4[4];
    int m_setAccessibleModeValue;
    CHBString m_connectServiceValue;
    int m_connectServiceValue2;
    CHBString m_abortConnectServiceValue;
    CHBString m_disconnectServiceValue;
    int m_disconnectServiceValue2;
    CHBString m_getServicesValue;
    int m_inquiryValue;
    int m_inquiryValue2;
    int m_inquiryValue3;
    char m_48[4];
    CHBString m_passkeyResponseValue;
    CHBString m_passkeyResponseValue2;
    int m_passkeyResponseValue3;
    int m_passkeyResponseValue4;
    CHBString m_removeAuthenticationValue;
    CHBString m_setUserFriendlyNameValue;
    int m_switchBTStateValue;
    char m_80[4];
    CHBString m_acceptIncomingServiceRequestValue;
    int m_acceptIncomingServiceRequestValue2;
    int m_acceptIncomingServiceRequestValue3;
    int m_setCurrentSDPRecordValue;
};

class CSPHBluetoothSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_09098640");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHBluetoothSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(1404, sourceFile);
    short type = stream->m_type;
    CSPHBluetoothSARequest request;
    CSPHBluetoothSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setAccessibleModeValue = value;
    } else if (type == 1001) {
        stream->readString(request.m_connectServiceValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_connectServiceValue2 = value;
    } else if (type == 1002) {
        stream->readString(request.m_abortConnectServiceValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1003) {
        stream->readString(request.m_disconnectServiceValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_disconnectServiceValue2 = value;
    } else if (type == 1004) {
        stream->readString(request.m_getServicesValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1005) {
        stream->readInt(request.m_inquiryValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        stream->readInt(request.m_inquiryValue2);
        if (lockStatus(&saLock) != -1)
            return 0;
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_inquiryValue3 = value;
    } else if (type == 1006) {
    } else if (type == 1007) {
        stream->readString(request.m_passkeyResponseValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        stream->readString(request.m_passkeyResponseValue2);
        if (lockStatus(&saLock) != -1)
            return 0;
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_passkeyResponseValue3 = value;
        int value2;
        stream->readInt(value2);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_passkeyResponseValue4 = value2;
    } else if (type == 1008) {
        stream->readString(request.m_removeAuthenticationValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1009) {
        stream->readString(request.m_setUserFriendlyNameValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1010) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_switchBTStateValue = value;
    } else if (type == 1011) {
    } else if (type == 1012) {
    } else if (type == 1013) {
    } else if (type == 1014) {
        stream->readString(request.m_acceptIncomingServiceRequestValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_acceptIncomingServiceRequestValue2 = value;
        stream->readBool(request.m_acceptIncomingServiceRequestValue3);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1015) {
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setCurrentSDPRecordValue = value;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
