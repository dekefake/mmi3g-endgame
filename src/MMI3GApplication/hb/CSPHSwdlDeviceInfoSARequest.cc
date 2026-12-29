/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7fb2c");
extern const char sourceFile[] __asm__("s_099c3844");
extern const char unknownRequest[] __asm__("s_099c4978");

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

struct CSPHSwdlDeviceInfoSARequest {
    void send() __asm__("FUN_09103408");

    short m_client;
    short m_type;
    char m_4[4];
    int m_setAccessTypeValue;
    char m_12[1];
    char m_setDeviceValue;
    char m_14[3];
    char m_setModuleValue;
    char m_18[5];
    char m_toggleSelectionValue;
    char m_24[2];
    short m_getFileDetailsValue;
    char m_28[4];
};

class CSPHSwdlDeviceInfoSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_09103428");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHSwdlDeviceInfoSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(727, sourceFile);
    short type = stream->m_type;
    CSPHSwdlDeviceInfoSARequest request;
    CSPHSwdlDeviceInfoSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setAccessTypeValue = value;
    } else if (type == 1001) {
    } else if (type == 1002) {
        short value;
        stream->readShort(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setDeviceValue = value;
    } else if (type == 1003) {
    } else if (type == 1004) {
    } else if (type == 1005) {
    } else if (type == 1006) {
        short value;
        stream->readShort(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setModuleValue = value;
    } else if (type == 1007) {
    } else if (type == 1008) {
    } else if (type == 1009) {
    } else if (type == 1010) {
    } else if (type == 1011) {
    } else if (type == 1012) {
        short value;
        stream->readShort(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_toggleSelectionValue = value;
    } else if (type == 1013) {
    } else if (type == 1014) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_getFileDetailsValue = value;
    } else if (type == 1015) {
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
