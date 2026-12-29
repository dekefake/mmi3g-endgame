/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7df2c");
extern const char sourceFile[] __asm__("s_0998a850");
extern const char unknownRequest[] __asm__("s_0998adec");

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

struct CSPHTmcOnRouteSARequest {
    void send() __asm__("FUN_0905da5c");

    short m_client;
    short m_type;
    char m_4[4];
    int m_getTmcMessageValue;
};

class CSPHTmcOnRouteSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_0905da7c");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHTmcOnRouteSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(422, sourceFile);
    short type = stream->m_type;
    CSPHTmcOnRouteSARequest request;
    CSPHTmcOnRouteSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        stream->readInt(request.m_getTmcMessageValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
