/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN25CSPHSwdlProgressSARequestC1Ev=0x09105ce4 _ZN25CSPHSwdlProgressSARequestD1Ev=0x09105d10 */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7fc6c");
extern const char sourceFile[] __asm__("s_099c5adc");
extern const char unknownRequest[] __asm__("s_099c64d4");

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

struct CSPHSwdlProgressSARequest {
    CSPHSwdlProgressSARequest();
    ~CSPHSwdlProgressSARequest();
    void send() __asm__("FUN_091072f8");

    short m_client;
    short m_type;
    char m_4[4];
    CHBString m_getProgressDetailsValue;
    int m_handleUserSelectionValue;
    CHBString m_handleUserSelectionValue2;
    int m_handleUserSelectionValue3;
};

class CSPHSwdlProgressSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_09107318");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHSwdlProgressSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(674, sourceFile);
    short type = stream->m_type;
    CSPHSwdlProgressSARequest request;
    CSPHSwdlProgressSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        stream->readString(request.m_getProgressDetailsValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1001) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_handleUserSelectionValue = value;
        stream->readString(request.m_handleUserSelectionValue2);
        if (lockStatus(&saLock) != -1)
            return 0;
        int value2;
        stream->readInt(value2);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_handleUserSelectionValue3 = value2;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
