/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN21CSPHCarKombiSARequestC1Ev=0x090ad66c _ZN21CSPHCarKombiSARequestD1Ev=0x090ad6e0 */
#include "CHBString.h"
#include "CHBTrace.h"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
int lockStatus(char *lock) __asm__("FUN_086fb6d4");

extern char saLock __asm__("d_09cf5e04");
extern const CHBTraceInfo requestTrace __asm__("d_09d7eb8c");
extern const char sourceFile[] __asm__("s_0999f574");
extern const char unknownRequest[] __asm__("s_099a0b9c");

struct InspectionReset {
    int m_0[4];
};

struct ClockDate {
    int m_0[1];
};

struct ClockTime {
    int m_0[2];
};

struct BCDisplayData {
    int m_0[16];
};

struct ResetBCDisplayData {
    int m_0[12];
};

struct WarningVelocityData {
    int m_0[3];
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
    void readInspectionReset(InspectionReset &value) __asm__("FUN_090ae674");
    void readClockDate(ClockDate &value) __asm__("FUN_090ae704");
    void readClockTime(ClockTime &value) __asm__("FUN_090ae810");
    void readBCDisplayData(BCDisplayData &value) __asm__("FUN_090aea2c");
    void readResetBCDisplayData(ResetBCDisplayData &value) __asm__("FUN_090aeccc");
    void readWarningVelocityData(WarningVelocityData &value) __asm__("FUN_090aeddc");
};

struct CSPHCarKombiSARequest {
    CSPHCarKombiSARequest();
    ~CSPHCarKombiSARequest();
    void send() __asm__("FUN_090b0c14");

    short m_client;
    short m_type;
    char m_4[4];
    InspectionReset m_inspectionResetValue;
    ClockDate m_setClockDateValue;
    ClockTime m_setClockTimeValue;
    int m_setClockSourceValue;
    BCDisplayData m_setBCDisplayDataValue;
    ResetBCDisplayData m_resetBCDisplayDataValue;
    WarningVelocityData m_setWarningVelocityDataValue;
    int m_setShiftUpIndicationValue;
    int m_setLanguageValue;
    int m_setPressureUnitValue;
    int m_setVolumeUnitValue;
    int m_setTemperatureUnitValue;
    int m_setDistanceUnitValue;
    int m_setDistanceSpeedUnitValue;
    int m_setConsumptionUnitValue;
    int m_setClockFormatValue;
    int m_setDateFormatValue;
    CHBString m_setBcLanguageValue;
};

class CSPHCarKombiSA {
public:
    int onRequest(SARequestStream *stream) __asm__("FUN_090b0c34");

private:
    short id() __asm__("FUN_086fcf76");
    const char *name() __asm__("FUN_086fcfd8");
};

int CSPHCarKombiSA::onRequest(SARequestStream *stream)
{
    CHBTrace trace(&requestTrace);
    if (!stream)
        hbAssertFailed(2292, sourceFile);
    short type = stream->m_type;
    CSPHCarKombiSARequest request;
    CSPHCarKombiSARequest *message = &request;
    message->m_client = id();
    message->m_type = type;
    if (type == 1000) {
        stream->readInspectionReset(request.m_inspectionResetValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1001) {
        stream->readClockDate(request.m_setClockDateValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1002) {
        stream->readClockTime(request.m_setClockTimeValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1003) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setClockSourceValue = value;
    } else if (type == 1004) {
        stream->readBCDisplayData(request.m_setBCDisplayDataValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1005) {
        stream->readResetBCDisplayData(request.m_resetBCDisplayDataValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1006) {
        stream->readWarningVelocityData(request.m_setWarningVelocityDataValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1007) {
        stream->readBool(request.m_setShiftUpIndicationValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else if (type == 1008) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setLanguageValue = value;
    } else if (type == 1009) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setPressureUnitValue = value;
    } else if (type == 1010) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setVolumeUnitValue = value;
    } else if (type == 1011) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setTemperatureUnitValue = value;
    } else if (type == 1012) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setDistanceUnitValue = value;
    } else if (type == 1013) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setDistanceSpeedUnitValue = value;
    } else if (type == 1014) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setConsumptionUnitValue = value;
    } else if (type == 1015) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setClockFormatValue = value;
    } else if (type == 1016) {
        int value;
        stream->readInt(value);
        if (lockStatus(&saLock) != -1)
            return 0;
        request.m_setDateFormatValue = value;
    } else if (type == 1017) {
        stream->readString(request.m_setBcLanguageValue);
        if (lockStatus(&saLock) != -1)
            return 0;
    } else {
        trace.error(unknownRequest, name(), type);
        return 0;
    }
    request.send();
    return 1;
}
