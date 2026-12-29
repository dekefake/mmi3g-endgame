/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN26CSPHMediaRecorderSARequestC1Ev=0x090d422c _ZN26CSPHMediaRecorderSARequestD1Ev=0x090d4258 _ZN16ChangeFolderListC1Ei=0x08777400 _ZN16ChangeFolderListD1Ev=0x08776d68 _ZN16ChangeFolderItemC1Ev=0x09077a40 _ZN16ChangeFolderItemD1Ev=0x087743ec */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f30c");
extern const char sourceFile[] __asm__("s_099afe88");
extern const char unknownRequest[] __asm__("s_099b12e0");

struct ChangeFolderItem {
    ChangeFolderItem();
    ~ChangeFolderItem();

    int m_0[7];
};

struct ChangeFolderList {
    ChangeFolderList(int count);
    ~ChangeFolderList();
    ChangeFolderList &operator=(const ChangeFolderList &other) __asm__("FUN_08780c34");
    void append(const ChangeFolderItem &item) __asm__("FUN_08778968");

    int m_0[10];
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
    void readElement(ChangeFolderItem &value) __asm__("FUN_090d32f0");
};

struct CSPHMediaRecorderSARequest {
    CSPHMediaRecorderSARequest();
    ~CSPHMediaRecorderSARequest();
    void send() __asm__("FUN_090d5088");

    short m_client;
    short m_type;
    char m_4[4];
    long long m_setActiveMediaValue;
    int m_setActiveMediaValue2;
    int m_enableContentFilterValue;
    long long m_listValue;
    int m_listValue2;
    int m_listValue3;
    int m_listValue4;
    ChangeFolderList m_changeFolderValue;
    int m_enableRecurseSubdirectoriesValue;
    int m_addSelectionValue;
    int m_addSelectionValue2;
    int m_addSelectionValue3;
    long long m_addSelectionValue4;
    int m_addSelectionValue5;
    char m_112[8];
    long long m_formatValue;
    int m_formatValue2;
    CHBString m_formatValue3;
    long long m_setTargetMediaValue;
    int m_setTargetMediaValue2;
    char m_148[4];
    int m_setBrowseModeValue;
};

class CSPHMediaRecorderSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_090d50a8");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHMediaRecorderSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(1441, sourceFile);
    short type = stream->m_type;
    CSPHMediaRecorderSARequest request;
    CSPHMediaRecorderSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1001) {
        stream->readLong(request.m_setActiveMediaValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setActiveMediaValue2 = value;
    } else if (type == 1002) {
        stream->readBool(request.m_enableContentFilterValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1003) {
        stream->readLong(request.m_listValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_listValue2 = value;
        stream->readInt(request.m_listValue3);
        if (lockStatus(&saLock) != -1)
            return 0;
        long long value2;
        stream->readLong(value2);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_listValue4 = value2;
    } else if (type == 1004) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        int count = value;
        ChangeFolderList list(count);
        for (int i = 0; i < count; ++i) {
            ChangeFolderItem item;
            stream->readElement(item);
            if (lockStatus(&saLock) != -1)
                return 0;
            list.append(item);
        }
        request.m_changeFolderValue = list;
    } else if (type == 1005) {
        stream->readBool(request.m_enableRecurseSubdirectoriesValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1006) {
        stream->readBool(request.m_addSelectionValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_addSelectionValue2 = value;
        int value2;
        stream->readInt(value2);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_addSelectionValue3 = value2;
        stream->readLong(request.m_addSelectionValue4);
        if (lockStatus(&saLock) != -1)
            return 0;
        int value3;
        stream->readInt(value3);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_addSelectionValue5 = value3;
    } else if (type == 1007) {
    } else if (type == 1008) {
    } else if (type == 1009) {
    } else if (type == 1010) {
    } else if (type == 1011) {
    } else if (type == 1012) {
    } else if (type == 1013) {
        stream->readLong(request.m_formatValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_formatValue2 = value;
        stream->readString(request.m_formatValue3);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1014) {
        stream->readLong(request.m_setTargetMediaValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setTargetMediaValue2 = value;
    } else if (type == 1015) {
    } else if (type == 1016) {
    } else if (type == 1000) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setBrowseModeValue = value;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
