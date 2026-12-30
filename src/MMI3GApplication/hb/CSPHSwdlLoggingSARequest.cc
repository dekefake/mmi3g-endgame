/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN24CSPHSwdlLoggingSARequestC1Ev=0x09103e74 _ZN24CSPHSwdlLoggingSARequestD1Ev=0x09103e8c */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7fbcc");
extern const char sourceFile[] __asm__("s_099c4dd0");
extern const char unknownRequest[] __asm__("s_099c56bc");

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

struct CSPHSwdlLoggingSARequest {
    CSPHSwdlLoggingSARequest();
    ~CSPHSwdlLoggingSARequest();
    void send() __asm__("FUN_091051f0");

    short m_client;
    short m_type;
    char m_4[8];
    CHBString m_setUpdateValue;
    short m_selectSubUpdateValue;
    char m_18[2];
    short m_getUnusualEventValue;
};

class CSPHSwdlLoggingSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_09105210");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHSwdlLoggingSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(503, sourceFile);
    short type = stream->m_type;
    CSPHSwdlLoggingSARequest request;
    CSPHSwdlLoggingSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
    } else if (type == 1001) {
        stream->readString(request.m_setUpdateValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1002) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_selectSubUpdateValue = value;
    } else if (type == 1003) {
    } else if (type == 1004) {
    } else if (type == 1005) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_getUnusualEventValue = value;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
