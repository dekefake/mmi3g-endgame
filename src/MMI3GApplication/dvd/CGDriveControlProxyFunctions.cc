/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CGDriveControlProxyData;
class CGDriveImpl;

class CGDriveControlProxy {
public:
    void responseInit() __asm__("FUN_083cd934");
    void responseDiagnosticInfo(const int &temperatureStatus, int temperature, const int &errorCode) __asm__("FUN_083cd988");
    void responseDriveInfo(CGDriveControlProxyData *driveControlProxyData) __asm__("FUN_083cda38");
    void responseDiscInfo(const int &discType) __asm__("FUN_083cdb18");

    int m_pad[7];
    CGDriveImpl *m_driveImpl;
};

class CGDriveDevFSM {
public:
    void trigger() __asm__("FUN_083cc0d0");
};

class CGDriveImpl {
public:
    void dispatchDiagnosticInfo(const int &, int, const int &) __asm__("FUN_083c9d50");

    int m_pad[79];
    CGDriveDevFSM m_driveDevFSM;
};

class CGDriveControlProxyData {
public:
    int m_pad[2];
    CHBString m_string;
    CHBString m_string2;
    CHBString m_string3;
    int m_pad2;
    int m_value;
    CHBString m_string4;
    CHBString m_string5;
    CHBString m_string6;
    int m_value2;
};

extern const CHBTraceInfo traceResponseDiscInfo __asm__("d_09cd9ee4");
extern const CHBTraceInfo traceResponseDiagnosticInfo __asm__("d_09cd9efc");
extern const CHBTraceInfo traceResponseDriveInfo __asm__("d_09cd9f08");
extern const CHBTraceInfo traceResponseInit __asm__("d_09cd9f14");
extern const char sResponseInitCalledWithParams[] __asm__("s_094f6994");
extern const char sResponseDiagnosticInfoCalledWithParams[] __asm__("s_094f69b8");
extern const char sTemperatureStatus[] __asm__("s_094f69e4");
extern const char sTemperature[] __asm__("s_094f69fc");
extern const char sErrorCode[] __asm__("s_094f6a10");
extern const char sResponseDriveInfoCalledWithParams[] __asm__("s_094f6a20");
extern const char sDriveInfoNumberOfSlots[] __asm__("s_094f6a48");
extern const char sDriveInfoDriveType[] __asm__("s_094f6a68");
extern const char sDriveInfoProductId[] __asm__("s_094f6a84");
extern const char sDriveInfoProductVersion[] __asm__("s_094f6aa0");
extern const char sDriveInfoSwDate[] __asm__("s_094f6ac0");
extern const char sDriveInfoSwTime[] __asm__("s_094f6ad8");
extern const char sDriveInfoSwVersion[] __asm__("s_094f6af0");
extern const char sDriveInfoVendorId[] __asm__("s_094f6b0c");
extern const char sResponseDiscInfoCalledWithParams[] __asm__("s_094f6b28");
extern const char sDiscType[] __asm__("s_094f6b50");

void handle2(CGDriveImpl *, const int &) __asm__("FUN_083c9b88");
void handle(CGDriveImpl *, CGDriveControlProxyData *) __asm__("FUN_083c9d00");
const char *temperatureInfoName(const int &) __asm__("FUN_08f70280");
const char *errorCodeName(const int &) __asm__("FUN_08f702d8");
const char *driveTypeName(int) __asm__("FUN_08f70428");
const char *discTypeName(int) __asm__("FUN_08f70480");

void CGDriveControlProxy::responseInit()
{
    CHBTrace trace(&traceResponseInit);
    trace.info(sResponseInitCalledWithParams);
    m_driveImpl->m_driveDevFSM.trigger();
}

void CGDriveControlProxy::responseDiagnosticInfo(const int &temperatureStatus, int temperature, const int &errorCode)
{
    CHBTrace trace(&traceResponseDiagnosticInfo);
    if (trace.isEnabled(8)) {
        trace.info(sResponseDiagnosticInfoCalledWithParams);
        trace.info(sTemperatureStatus, temperatureInfoName(temperatureStatus));
        trace.info(sTemperature, temperature);
        trace.info(sErrorCode, errorCodeName(errorCode));
    }
    m_driveImpl->dispatchDiagnosticInfo(temperatureStatus, temperature, errorCode);
}

void CGDriveControlProxy::responseDriveInfo(CGDriveControlProxyData *driveControlProxyData)
{
    CHBTrace trace(&traceResponseDriveInfo);
    if (trace.isEnabled(8)) {
        trace.info(sResponseDriveInfoCalledWithParams);
        trace.info(sDriveInfoNumberOfSlots, driveControlProxyData->m_value);
        trace.info(sDriveInfoDriveType, driveTypeName(driveControlProxyData->m_value2));
        trace.info(sDriveInfoProductId, driveControlProxyData->m_string2.c_str());
        trace.info(sDriveInfoProductVersion, driveControlProxyData->m_string3.c_str());
        trace.info(sDriveInfoSwDate, driveControlProxyData->m_string4.c_str());
        trace.info(sDriveInfoSwTime, driveControlProxyData->m_string5.c_str());
        trace.info(sDriveInfoSwVersion, driveControlProxyData->m_string6.c_str());
        trace.info(sDriveInfoVendorId, driveControlProxyData->m_string.c_str());
    }
    handle(m_driveImpl, driveControlProxyData);
}

void CGDriveControlProxy::responseDiscInfo(const int &discType)
{
    CHBTrace trace(&traceResponseDiscInfo);
    if (trace.isEnabled(8)) {
        trace.info(sResponseDiscInfoCalledWithParams);
        trace.info(sDiscType, discTypeName(discType));
    }
    handle2(m_driveImpl, discType);
}
