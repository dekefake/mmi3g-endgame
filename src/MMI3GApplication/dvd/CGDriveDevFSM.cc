/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN14CDvdStopParamsC1Ev=0x08f6f8b4 _ZN12SDriveStatusD2Ev=0x08f6f8d8 */
#include "CHBTrace.h"

class CDriveStateInfo;
class CGDriveDevFSMData;
class CGDriveFsmHandlerData3;

class CGDriveDevFSM {
public:
    void enterState(int) __asm__("FUN_083cb4c8");
    void initialize() __asm__("FUN_083cb5d8");

    int m_pad[13];
    int m_value;
    int m_value2;
};

class CGDriveControlProxy {
public:
    void requestLoaderInfo() __asm__("FUN_083c9610");
};

class CGDriveIf {
public:
    void updateDriveState(CDriveStateInfo &) __asm__("FUN_083cae2c");
    void updateDriveEnabled(const int &) __asm__("FUN_083cafc4");
};

class CDriveStateInfo {
public:
};

class SDriveStatus : public CDriveStateInfo {
public:
    ~SDriveStatus();

    int m_pad;
};

class CDvdStopParams : public SDriveStatus {
public:
    CDvdStopParams();

    int m_value;
    int m_value2;
};

class CSGDriveControlClientBaseBroker {
public:
    static CSGDriveControlClientBaseBroker *attach(const char *text, int value) __asm__("FUN_0844a0c8");
};

class CGDriveFsmHandlerData {
public:
    int m_pad;
    CGDriveDevFSMData *m_driveDevFSMData;
};

class CGDriveDevFSMData {
public:
    int m_pad[2];
    CGDriveIf m_driveIf;
    int m_pad2[63];
    CGDriveControlProxy m_driveControlProxy;
};

class CGDriveFsmHandlerData2 {
public:
    int m_pad;
    CGDriveFsmHandlerData3 *m_driveFsmHandlerData3;
    short m_value;
    int m_value2;
    int m_value3;
};

class CGDriveFsmHandlerData3 {
public:
    int m_pad[2];
    CGDriveIf m_driveIf;
    int m_pad2[114];
    int m_value;
};

void sendInternalDriveEvent() __asm__("FUN_083cefe4");
void createProxy() __asm__("FUN_0844a510");
extern int g_value __asm__("d_094f6690");
extern const CHBTraceInfo traceTrigger __asm__("d_09cd9e84");
extern const char sCGDriveDevFSMCpp[] __asm__("s_094f63b8");
extern const char sInitializingGDriveDevFSM[] __asm__("s_094f63dc");
extern const char sSGDriveControl[] __asm__("s_0951b6b4");

short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void updateDriveEnabled(CGDriveFsmHandlerData *driveFsmHandlerData) __asm__("FUN_083cc590");
void updateDriveState(CGDriveFsmHandlerData2 *driveFsmHandlerData2) __asm__("FUN_083cc8b4");
short startInternalDriveWorker(int value, const char *text) __asm__("FUN_083ceef4");

void CGDriveDevFSM::initialize()
{
    CHBTrace trace(&traceTrigger);
    if (m_value != 10) {
        hbAssertFailed(130, sCGDriveDevFSMCpp);
    } else {
        trace.info(sInitializingGDriveDevFSM);
        m_value2 = 1;
        enterState(0);
        m_value2 = 0;
    }
}

void updateDriveEnabled(CGDriveFsmHandlerData *driveFsmHandlerData)
{
    driveFsmHandlerData->m_driveDevFSMData->m_driveControlProxy.requestLoaderInfo();
    int value = 1;
    driveFsmHandlerData->m_driveDevFSMData->m_driveIf.updateDriveEnabled(value);
}

void updateDriveState(CGDriveFsmHandlerData2 *driveFsmHandlerData2)
{
    CDvdStopParams dvdStopParams;
    CGDriveFsmHandlerData3 *driveFsmHandlerData = driveFsmHandlerData2->m_driveFsmHandlerData3;
    int result = g_value;
    dvdStopParams.m_value = 0;
    dvdStopParams.m_value2 = result;
    driveFsmHandlerData->m_driveIf.updateDriveState(dvdStopParams);
    driveFsmHandlerData2->m_driveFsmHandlerData3->m_value = 0;
    driveFsmHandlerData2->m_value = -1;
    driveFsmHandlerData2->m_value2 = 1;
    driveFsmHandlerData2->m_value3 = -1;
}

short startInternalDriveWorker(int value, const char *text)
{
    return createThread(sendInternalDriveEvent, &value, text);
}

CSGDriveControlClientBaseBroker *CSGDriveControlClientBaseBroker::attach(const char *text, int value)
{
    return (CSGDriveControlClientBaseBroker *)hbGetProxyMajor(sSGDriveControl, text, createProxy, value, 1);
}
