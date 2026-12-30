/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN20CSPHBrowserSARequestC1Ev=0x090994c8 _ZN20CSPHBrowserSARequestD1Ev=0x0909950c */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7e86c");
extern const char sourceFile[] __asm__("s_09995930");
extern const char unknownRequest[] __asm__("s_099968bc");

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

struct CSPHBrowserSARequest {
    CSPHBrowserSARequest();
    ~CSPHBrowserSARequest();
    void send() __asm__("FUN_0909b2b0");

    short m_client;
    short m_type;
    char m_4[8];
    int m_getPreferenceValue;
    char m_16[4];
    CHBString m_loadUrlValue;
    int m_nextFocusValue;
    int m_previousFocusValue;
    int m_scrollValue;
    int m_scrollValue2;
    char m_40[4];
    int m_setPreferenceValue;
    int m_setPreferenceValue2;
    CHBString m_setPreferenceValue3;
    CHBString m_startBrowserValue;
    char m_60[4];
    int m_zoomValue;
    char m_68[4];
    CHBString m_setLanguageValue;
    char m_76[4];
    int m_setMediumValue;
};

class CSPHBrowserSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_0909b2d0");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHBrowserSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(854, sourceFile);
    short type = stream->m_type;
    CSPHBrowserSARequest request;
    CSPHBrowserSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
    } else if (type == 1001) {
    } else if (type == 1002) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_getPreferenceValue = value;
    } else if (type == 1003) {
    } else if (type == 1004) {
    } else if (type == 1005) {
    } else if (type == 1006) {
        stream->readString(request.m_loadUrlValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1007) {
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_nextFocusValue = value;
    } else if (type == 1008) {
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_previousFocusValue = value;
    } else if (type == 1009) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_scrollValue = value;
        long long value2;
        stream->readLong(value2);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_scrollValue2 = value2;
    } else if (type == 1010) {
    } else if (type == 1011) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setPreferenceValue = value;
        stream->readInt(request.m_setPreferenceValue2);
        if (lockStatus(&saLock) != -1)
            return 0;
        stream->readString(request.m_setPreferenceValue3);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1012) {
        stream->readString(request.m_startBrowserValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1013) {
    } else if (type == 1014) {
        stream->readInt(request.m_zoomValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1016) {
    } else if (type == 1017) {
    } else if (type == 1018) {
        stream->readString(request.m_setLanguageValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1015) {
    } else if (type == 1019) {
        stream->readInt(request.m_setMediumValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
