/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CSPHSSSSARequestC1Ev=0x090fdd8c _ZN16CSPHSSSSARequestD1Ev=0x090fddb8 */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f9ec");
extern const char sourceFile[] __asm__("s_099c1f68");
extern const char unknownRequest[] __asm__("s_099c2594");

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

struct CSPHSSSSARequest {
    CSPHSSSSARequest();
    ~CSPHSSSSARequest();
    void send() __asm__("FUN_090febf8");

    short m_client;
    short m_type;
    char m_4[4];
    CHBString m_gcfCommandValue;
    CHBString m_setLanguageValue;
};

class CSPHSSSSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_090fec18");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHSSSSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(449, sourceFile);
    short type = stream->m_type;
    CSPHSSSSARequest request;
    CSPHSSSSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        stream->readString(request.m_gcfCommandValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1001) {
        stream->readString(request.m_setLanguageValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
