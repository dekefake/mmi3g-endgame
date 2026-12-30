/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7e72c");
extern const char sourceFile[] __asm__("s_09992d0c");
extern const char unknownRequest[] __asm__("s_09993864");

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

struct CSPHAudioManagementSARequest {
    void send() __asm__("FUN_090946f8");

    short m_client;
    short m_type;
    char m_4[4];
    int m_requestConnectionValue;
    int m_releaseConnectionValue;
    int m_fadeToConnectionValue;
    int m_requestActiveConnectionValue;
    int m_requestActiveEntertainmentConnectionValue;
    int m_stopAudioDoneValue;
};

class CSPHAudioManagementSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_09094718");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHAudioManagementSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(533, sourceFile);
    short type = stream->m_type;
    CSPHAudioManagementSARequest request;
    CSPHAudioManagementSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_requestConnectionValue = value;
    } else if (type == 1001) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_releaseConnectionValue = value;
    } else if (type == 1002) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_fadeToConnectionValue = value;
    } else if (type == 1003) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_requestActiveConnectionValue = value;
    } else if (type == 1004) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_requestActiveEntertainmentConnectionValue = value;
    } else if (type == 1005) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_stopAudioDoneValue = value;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
