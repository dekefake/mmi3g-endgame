/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN33CSPHInfotainmentRecorderSARequestC1Ev=0x090c8ff4 _ZN33CSPHInfotainmentRecorderSARequestD1Ev=0x090c9020 */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7f12c");
extern const char sourceFile[] __asm__("s_099ac0d4");
extern const char unknownRequest[] __asm__("s_099acf5c");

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

struct CSPHInfotainmentRecorderSARequest {
    CSPHInfotainmentRecorderSARequest();
    ~CSPHInfotainmentRecorderSARequest();
    void send() __asm__("FUN_090ca5f4");

    short m_client;
    short m_type;
    char m_4[4];
    CHBString m_MMIPanelLogEntryValue;
    char m_audioManagmentLogEntryValue;
    char m_audioManagmentLogEntryValue2;
    char m_audioManagmentLogEntryValue3;
    char m_audioManagmentLogEntryValue4;
    int m_audioManagmentLogEntryValue5;
    int m_keyBdLogEntryValue;
    int m_keyBdLogEntryValue2;
    int m_keyBdLogEntryValue3;
    int m_timerLogEntryValue;
    int m_timerLogEntryValue2;
    int m_timerLogEntryValue3;
    int m_timerLogEntryValue4;
    int m_timerLogEntryValue5;
    int m_timerLogEntryValue6;
    CHBString m_timerLogEntryValue7;
    int m_memoryLogEntryValue;
    int m_memoryLogEntryValue2;
    char m_onOffWakeUpReasonLogEntryValue;
    char m_onOffLastCurrentMMIStateLogEntryValue;
    char m_onOffLastSelectedMMIStateLogEntryValue;
    char m_onOffCurrentMMIStateLogEntryValue;
    char m_onOffSelectedMMIStateLogEntryValue;
    char m_onOffTerminalS15StateLogEntryValue;
    char m_onOffStateTransitionLogEntryValue;
    char m_onOffShutdownReasonLogEntryValue;
    int m_backupTriggerValue;
    int m_enableTriggerValue;
    int m_enableTriggerValue2;
    short m_logInitValue;
    short m_logBackupValue;
};

class CSPHInfotainmentRecorderSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_090ca614");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHInfotainmentRecorderSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(647, sourceFile);
    short type = stream->m_type;
    CSPHInfotainmentRecorderSARequest request;
    CSPHInfotainmentRecorderSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        stream->readString(request.m_MMIPanelLogEntryValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1001) {
        short value;
        stream->readShort(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_audioManagmentLogEntryValue = value;
        short value2;
        stream->readShort(value2);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_audioManagmentLogEntryValue2 = value2;
        short value3;
        stream->readShort(value3);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_audioManagmentLogEntryValue3 = value3;
        short value4;
        stream->readShort(value4);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_audioManagmentLogEntryValue4 = value4;
        long long value5;
        stream->readLong(value5);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_audioManagmentLogEntryValue5 = value5;
    } else if (type == 1002) {
        stream->readInt(request.m_keyBdLogEntryValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        stream->readInt(request.m_keyBdLogEntryValue2);
        if (lockStatus(&saLock) != -1)
            return 0;
        stream->readInt(request.m_keyBdLogEntryValue3);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1003) {
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_timerLogEntryValue = value;
        long long value2;
        stream->readLong(value2);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_timerLogEntryValue2 = value2;
        long long value3;
        stream->readLong(value3);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_timerLogEntryValue3 = value3;
        long long value4;
        stream->readLong(value4);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_timerLogEntryValue4 = value4;
        long long value5;
        stream->readLong(value5);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_timerLogEntryValue5 = value5;
        long long value6;
        stream->readLong(value6);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_timerLogEntryValue6 = value6;
        stream->readString(request.m_timerLogEntryValue7);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1004) {
        long long value;
        stream->readLong(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_memoryLogEntryValue = value;
        long long value2;
        stream->readLong(value2);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_memoryLogEntryValue2 = value2;
    } else if (type == 1005) {
        short value;
        stream->readShort(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_onOffWakeUpReasonLogEntryValue = value;
    } else if (type == 1006) {
        short value;
        stream->readShort(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_onOffLastCurrentMMIStateLogEntryValue = value;
    } else if (type == 1007) {
        short value;
        stream->readShort(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_onOffLastSelectedMMIStateLogEntryValue = value;
    } else if (type == 1008) {
        short value;
        stream->readShort(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_onOffCurrentMMIStateLogEntryValue = value;
    } else if (type == 1009) {
        short value;
        stream->readShort(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_onOffSelectedMMIStateLogEntryValue = value;
    } else if (type == 1010) {
        short value;
        stream->readShort(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_onOffTerminalS15StateLogEntryValue = value;
    } else if (type == 1011) {
        short value;
        stream->readShort(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_onOffStateTransitionLogEntryValue = value;
    } else if (type == 1012) {
        short value;
        stream->readShort(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_onOffShutdownReasonLogEntryValue = value;
    } else if (type == 1013) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_backupTriggerValue = value;
    } else if (type == 1014) {
        stream->readBool(request.m_enableTriggerValue);
        if (lockStatus(&saLock) != -1)
            return 0;
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_enableTriggerValue2 = value;
    } else if (type == 1015) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_logInitValue = value;
    } else if (type == 1016) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_logBackupValue = value;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
