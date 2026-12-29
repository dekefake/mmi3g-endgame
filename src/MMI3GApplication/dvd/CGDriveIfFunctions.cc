/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

#pragma interface

class CDriveStateInfo;
class CGDriveIfData2;
class CGDriveIfData3;
class CGDriveIfData;

class CGDriveIf {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(CGDriveIfData *);
    virtual void v5(CGDriveIfData3 *);
    virtual void v6();
    virtual void v7(CDriveStateInfo *);
    virtual void v8(CGDriveIfData2 *);
    virtual void v9();
    virtual void v10(int);
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18(const int *, const int *);
    virtual void v19(const int *);
    virtual void v20(const int *);
    virtual void v21(const int *);
    virtual void v22(const int *);
    void requestEnableDrive() __asm__("FUN_083cacb0");
    void requestDisableDrive() __asm__("FUN_083cad00");
    void updateDriveInformation(CGDriveIfData *driveIfData) __asm__("FUN_083cad50");
    void updateDriveState(CDriveStateInfo &driveStateInfo) __asm__("FUN_083cae2c");
    void updateLoaderState(CGDriveIfData2 *driveIfData2) __asm__("FUN_083caeb4");
    void updatePickupInformation(CGDriveIfData3 *driveIfData3) __asm__("FUN_083caf3c");
    void updateDriveEnabled(const int &value) __asm__("FUN_083cafc4");
    void notifyError(const int &errorType, const int &errorReason) __asm__("FUN_083cb028");
    void notifyEject(const int &errorReason) __asm__("FUN_083cb0c4");
    void notifyAbort(const int &errorReason) __asm__("FUN_083cb144");
    void notifyInsert(const int &errorReason) __asm__("FUN_083cb1c4");
    void notifySelect(const int &errorReason) __asm__("FUN_083cb244");

    int m_pad[62];
    int m_value;
};

class CGDriveIfData {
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

class CDriveStateInfo {
public:
    int m_pad;
    int m_value;
    int m_value2;
};

class CGDriveIfData2 {
public:
    int m_pad;
    int m_value;
    int m_value2;
};

class CGDriveIfData3 {
public:
    int m_pad;
    int m_value;
    int m_value2;
};

extern const CHBTraceInfo traceNotify __asm__("d_09cd9e60");
extern const CHBTraceInfo traceUpdate __asm__("d_09cd9e6c");
extern const CHBTraceInfo traceRequest __asm__("d_09cd9e78");
extern const char sTrue[] __asm__("s_094f5e0c");
extern const char sFalse[] __asm__("s_094f5e14");
extern const char sRequestEnableDrive[] __asm__("s_094f5ebc");
extern const char sRequestDisableDrive[] __asm__("s_094f5ed4");
extern const char sUpdateDriveInformationCalledWithParams[] __asm__("s_094f5eec");
extern const char sDriveInfoNumberOfSlots[] __asm__("s_094f5f18");
extern const char sDriveInfoDriveType[] __asm__("s_094f5f38");
extern const char sDriveInfoProductId[] __asm__("s_094f5f54");
extern const char sDriveInfoProductVersion[] __asm__("s_094f5f70");
extern const char sDriveInfoSwDate[] __asm__("s_094f5f90");
extern const char sDriveInfoSwTime[] __asm__("s_094f5fa8");
extern const char sDriveInfoSwVersion[] __asm__("s_094f5fc0");
extern const char sDriveInfoVendorId[] __asm__("s_094f5fdc");
extern const char sUpdateDriveStateCalledWithParams[] __asm__("s_094f5ff8");
extern const char sDriveState[] __asm__("s_094f6020");
extern const char sTemperature[] __asm__("s_094f6034");
extern const char sUpdateLoaderStateCalledWithParams[] __asm__("s_094f6048");
extern const char sLoaderStateSlotPos[] __asm__("s_094f6070");
extern const char sLoaderStateLoaderStatus[] __asm__("s_094f608c");
extern const char sUpdatePickupInformationCalledWithParams[] __asm__("s_094f60ac");
extern const char sPickupInfoSlotPos[] __asm__("s_094f60d8");
extern const char sPickupInfoDiscType[] __asm__("s_094f60f4");
extern const char sUpdateDriveEnabled[] __asm__("s_094f6110");
extern const char sNotifyErrorCalledWithParams[] __asm__("s_094f6128");
extern const char sErrorType[] __asm__("s_094f6148");
extern const char sErrorReason[] __asm__("s_094f6158");
extern const char sNotifyEjectCalledWithParams[] __asm__("s_094f616c");
extern const char sNotifyAbortCalledWithParams[] __asm__("s_094f618c");
extern const char sNotifyInsertCalledWithParams[] __asm__("s_094f61ac");
extern const char sNotifySelectCalledWithParams[] __asm__("s_094f61d0");

void handle(int) __asm__("FUN_083c9c40");
void handle2(int) __asm__("FUN_083c9ca0");
const char *driveTypeName(int) __asm__("FUN_08f70428");
const char *discTypeName(int) __asm__("FUN_08f70480");
const char *loaderStateName(int) __asm__("FUN_08f704cc");
const char *driveStateName(int) __asm__("FUN_08f70568");
int handle3(int) __asm__("FUN_08f70618");
int handle4(int) __asm__("FUN_08f70644");

void CGDriveIf::requestEnableDrive()
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestEnableDrive);
    handle(m_value);
}

void CGDriveIf::requestDisableDrive()
{
    CHBTrace trace(&traceRequest);
    trace.info(sRequestDisableDrive);
    handle2(m_value);
}

void CGDriveIf::updateDriveInformation(CGDriveIfData *driveIfData)
{
    CHBTrace trace(&traceUpdate);
    if (trace.isEnabled(8)) {
        trace.info(sUpdateDriveInformationCalledWithParams);
        trace.info(sDriveInfoNumberOfSlots, driveIfData->m_value);
        trace.info(sDriveInfoDriveType, driveTypeName(driveIfData->m_value2));
        trace.info(sDriveInfoProductId, driveIfData->m_string2.c_str());
        trace.info(sDriveInfoProductVersion, driveIfData->m_string3.c_str());
        trace.info(sDriveInfoSwDate, driveIfData->m_string4.c_str());
        trace.info(sDriveInfoSwTime, driveIfData->m_string5.c_str());
        trace.info(sDriveInfoSwVersion, driveIfData->m_string6.c_str());
        trace.info(sDriveInfoVendorId, driveIfData->m_string.c_str());
    }
    v4(driveIfData);
}

void CGDriveIf::updateDriveState(CDriveStateInfo &driveStateInfo)
{
    CHBTrace trace(&traceUpdate);
    if (trace.isEnabled(8)) {
        trace.info(sUpdateDriveStateCalledWithParams);
        trace.info(sDriveState, driveStateName(driveStateInfo.m_value));
        trace.info(sTemperature, driveStateInfo.m_value2);
    }
    v7(&driveStateInfo);
}

void CGDriveIf::updateLoaderState(CGDriveIfData2 *driveIfData2)
{
    CHBTrace trace(&traceUpdate);
    if (trace.isEnabled(8)) {
        trace.info(sUpdateLoaderStateCalledWithParams);
        trace.info(sLoaderStateSlotPos, driveIfData2->m_value2);
        trace.info(sLoaderStateLoaderStatus, loaderStateName(driveIfData2->m_value));
    }
    v8(driveIfData2);
}

void CGDriveIf::updatePickupInformation(CGDriveIfData3 *driveIfData3)
{
    CHBTrace trace(&traceUpdate);
    if (trace.isEnabled(8)) {
        trace.info(sUpdatePickupInformationCalledWithParams);
        trace.info(sPickupInfoSlotPos, driveIfData3->m_value);
        trace.info(sPickupInfoDiscType, discTypeName(driveIfData3->m_value2));
    }
    v5(driveIfData3);
}

void CGDriveIf::updateDriveEnabled(const int &value)
{
    CHBTrace trace(&traceUpdate);
    const char *updateDriveEnabled = sTrue;
    if (!value)
        updateDriveEnabled = sFalse;
    trace.info(sUpdateDriveEnabled, updateDriveEnabled);
    v10(value);
}

void CGDriveIf::notifyError(const int &errorType, const int &errorReason)
{
    CHBTrace trace(&traceNotify);
    if (trace.isEnabled(8)) {
        trace.info(sNotifyErrorCalledWithParams);
        trace.info(sErrorType, handle3(errorType));
        trace.info(sErrorReason, handle4(errorReason));
    }
    v18(&errorType, &errorReason);
}

void CGDriveIf::notifyEject(const int &errorReason)
{
    CHBTrace trace(&traceNotify);
    if (trace.isEnabled(8)) {
        trace.info(sNotifyEjectCalledWithParams);
        trace.info(sErrorReason, handle4(errorReason));
    }
    v20(&errorReason);
}

void CGDriveIf::notifyAbort(const int &errorReason)
{
    CHBTrace trace(&traceNotify);
    if (trace.isEnabled(8)) {
        trace.info(sNotifyAbortCalledWithParams);
        trace.info(sErrorReason, handle4(errorReason));
    }
    v22(&errorReason);
}

void CGDriveIf::notifyInsert(const int &errorReason)
{
    CHBTrace trace(&traceNotify);
    if (trace.isEnabled(8)) {
        trace.info(sNotifyInsertCalledWithParams);
        trace.info(sErrorReason, handle4(errorReason));
    }
    v19(&errorReason);
}

void CGDriveIf::notifySelect(const int &errorReason)
{
    CHBTrace trace(&traceNotify);
    if (trace.isEnabled(8)) {
        trace.info(sNotifySelectCalledWithParams);
        trace.info(sErrorReason, handle4(errorReason));
    }
    v21(&errorReason);
}
