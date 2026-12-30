/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN31CSPHObexAuthenticationSARequestC1Ev=0x090e7e8c _ZN18AuthenticationInfoD1Ev=0x090e7e60 */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f4ec");
extern const char sourceFile[] __asm__("s_099b8af0");
extern const char unknownRequest[] __asm__("s_099b9088");

struct AuthenticationInfo {
    ~AuthenticationInfo();

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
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

struct CSPHObexAuthenticationSARequest {
    CSPHObexAuthenticationSARequest();
    void send() __asm__("FUN_090e8a20");

    short m_client;
    short m_type;
    char m_4[4];
    AuthenticationInfo m_setAuthenticationInfoValue;
};

class CSPHObexAuthenticationSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_090e8a40");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHObexAuthenticationSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(401, sourceFile);
    short type = stream->m_type;
    CSPHObexAuthenticationSARequest request;
    CSPHObexAuthenticationSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        stream->readString(request.m_setAuthenticationInfoValue.m_0);
        if (lockStatus(&saLock) != -1)
            return 0;
        stream->readString(request.m_setAuthenticationInfoValue.m_4);
        if (lockStatus(&saLock) != -1)
            return 0;
        stream->readString(request.m_setAuthenticationInfoValue.m_8);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
