/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN23CSPHCarComfortSARequestC1Ev=0x090a5258 _ZN23CSPHCarComfortSARequestD1Ev=0x090a5284 */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7ea4c");
extern const char sourceFile[] __asm__("s_0999af04");
extern const char unknownRequest[] __asm__("s_0999d5a8");

struct DoorLockingFunctionality {
    int m_0[4];
};

struct DoorLockingComfort {
    int m_0[2];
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
    void readDoorLockingFunctionality(DoorLockingFunctionality &value) __asm__("FUN_090a6e54");
    void readDoorLockingComfort(DoorLockingComfort &value) __asm__("FUN_090a6f6c");
};

struct CSPHCarComfortSARequest {
    CSPHCarComfortSARequest();
    ~CSPHCarComfortSARequest();
    void send() __asm__("FUN_090a9374");

    short m_client;
    short m_type;
    char m_4[4];
    int m_setSeatMemorySpecialPositionValue;
    int m_setSeatMemoryCoDriverDisplacementValue;
    int m_setSeatMemoryEasyEntryRearLeftValue;
    int m_setSeatMemoryEasyEntryRearRightValue;
    int m_setSeatMemoryRadioKeyModeValue;
    int m_setSeatMemoryRadioKeyPosValue;
    int m_setSeatMemoryRadioKeyAutoValue;
    int m_setSeatMemoryFPIAutoValue;
    int m_setRDKStatusValue;
    char m_44[4];
    int m_setDoorLockingTheftWarningValue;
    int m_setDoorLockingMirrorProtectionValue;
    int m_setDoorLockingHeckLockValue;
    int m_setDoorLockingAutoLockValue;
    DoorLockingFunctionality m_setDoorLockingFunctionalityValue;
    int m_setDoorLockingHeckrolloValue;
    int m_setDoorLockingSunRoofValue;
    DoorLockingComfort m_setDoorLockingComfortValue;
    int m_setWiperServicePositionValue;
    int m_setWiperWinterPositionValue;
    int m_setWiperTearsWipingValue;
    int m_setWiperRearWipingValue;
    int m_setWiperRainSensorValue;
    int m_setWiperRainSensorConfigValue;
};

class CSPHCarComfortSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_090a9394");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHCarComfortSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(2328, sourceFile);
    short type = stream->m_type;
    CSPHCarComfortSARequest request;
    CSPHCarComfortSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setSeatMemorySpecialPositionValue = value;
    } else if (type == 1001) {
        stream->readBool(request.m_setSeatMemoryCoDriverDisplacementValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1002) {
        stream->readBool(request.m_setSeatMemoryEasyEntryRearLeftValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1003) {
        stream->readBool(request.m_setSeatMemoryEasyEntryRearRightValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1004) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setSeatMemoryRadioKeyModeValue = value;
    } else if (type == 1005) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setSeatMemoryRadioKeyPosValue = value;
    } else if (type == 1006) {
        stream->readBool(request.m_setSeatMemoryRadioKeyAutoValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1007) {
        stream->readBool(request.m_setSeatMemoryFPIAutoValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1008) {
        stream->readBool(request.m_setRDKStatusValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1009) {
    } else if (type == 1010) {
    } else if (type == 1011) {
        stream->readBool(request.m_setDoorLockingTheftWarningValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1012) {
        stream->readBool(request.m_setDoorLockingMirrorProtectionValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1013) {
        stream->readBool(request.m_setDoorLockingHeckLockValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1014) {
        stream->readBool(request.m_setDoorLockingAutoLockValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1015) {
        stream->readDoorLockingFunctionality(request.m_setDoorLockingFunctionalityValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1016) {
        stream->readBool(request.m_setDoorLockingHeckrolloValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1017) {
        stream->readBool(request.m_setDoorLockingSunRoofValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1018) {
        stream->readDoorLockingComfort(request.m_setDoorLockingComfortValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1019) {
        stream->readBool(request.m_setWiperServicePositionValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1020) {
        stream->readBool(request.m_setWiperWinterPositionValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1021) {
        stream->readBool(request.m_setWiperTearsWipingValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1022) {
        stream->readBool(request.m_setWiperRearWipingValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1023) {
        stream->readBool(request.m_setWiperRainSensorValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1024) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setWiperRainSensorConfigValue = value;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
