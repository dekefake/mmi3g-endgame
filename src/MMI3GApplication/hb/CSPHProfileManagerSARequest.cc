/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN27CSPHProfileManagerSARequestC1Ev=0x090f0ae4 _ZN27CSPHProfileManagerSARequestD1Ev=0x090f0b1c _ZN18DeleteProfilesListC1Ei=0x08069378 _ZN18DeleteProfilesListD1Ev=0x0804d504 */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f76c");
extern const char sourceFile[] __asm__("s_099bbe34");
extern const char unknownRequest[] __asm__("s_099bd308");

struct DeleteProfilesList {
    DeleteProfilesList(int count);
    ~DeleteProfilesList();
    DeleteProfilesList &operator=(const DeleteProfilesList &other) __asm__("FUN_080d6bd4");
    void append(const int &item) __asm__("FUN_0806bec8");

    int m_0[4];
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

struct CSPHProfileManagerSARequest {
    CSPHProfileManagerSARequest();
    ~CSPHProfileManagerSARequest();
    void send() __asm__("FUN_090f1910");

    short m_client;
    short m_type;
    char m_4[4];
    int m_downloadToProfileValue;
    char m_12[4];
    int m_selectActiveProfileValue;
    CHBString m_setPINValue;
    char m_24[4];
    CHBString m_setProfileNameValue;
    DeleteProfilesList m_deleteProfilesValue;
    int m_setMaximumEntriesValue;
    int m_setMaximumEntriesValue2;
    int m_setMaximumEntriesValue3;
    int m_setMaximumCacheSizeValue;
    int m_moveHomeProfileValue;
    int m_moveHomeProfileValue2;
    int m_moveHomeProfileValue3;
    char m_76[4];
};

class CSPHProfileManagerSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_090f1930");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHProfileManagerSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(913, sourceFile);
    short type = stream->m_type;
    CSPHProfileManagerSARequest request;
    CSPHProfileManagerSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_downloadToProfileValue = value;
    } else if (type == 1001) {
    } else if (type == 1002) {
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_selectActiveProfileValue = value;
    } else if (type == 1003) {
        stream->readString(request.m_setPINValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1004) {
    } else if (type == 1005) {
        stream->readString(request.m_setProfileNameValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1006) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        int count = value;
        DeleteProfilesList list(count);
        for (int i = 0; i < count; ++i) {
            long long item;
            stream->readLong(item);
            if (lockStatus(&saLock) != -1)
                return 0;
            list.append(static_cast<int>(item));
        }
        request.m_deleteProfilesValue = list;
    } else if (type == 1007) {
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setMaximumEntriesValue = value;
        long long value2;
        stream->readLong(value2);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setMaximumEntriesValue2 = value2;
        long long value3;
        stream->readLong(value3);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setMaximumEntriesValue3 = value3;
    } else if (type == 1008) {
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setMaximumCacheSizeValue = value;
    } else if (type == 1009) {
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_moveHomeProfileValue = value;
        stream->readBool(request.m_moveHomeProfileValue2);
        if (lockStatus(&saLock) != -1)
            return 0;
        stream->readBool(request.m_moveHomeProfileValue3);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1010) {
    } else if (type == 1011) {
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
