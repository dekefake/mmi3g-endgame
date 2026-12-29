/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CGDriveDevFSMData;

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
    void updateDriveEnabled(const int &) __asm__("FUN_083cafc4");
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

void sendInternalDriveEvent() __asm__("FUN_083cefe4");
void createProxy() __asm__("FUN_0844a510");
extern const CHBTraceInfo traceTrigger __asm__("d_09cd9e84");
extern const char sCGDriveDevFSMCpp[] __asm__("s_094f63b8");
extern const char sInitializingGDriveDevFSM[] __asm__("s_094f63dc");
extern const char sSGDriveControl[] __asm__("s_0951b6b4");

short createThread(void (*)(), void *, const char *) __asm__("FUN_080834e8");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
void *hbGetProxyMajor(const char *, const char *, void (*)(), int, int) __asm__("FUN_08094160");
void updateDriveEnabled(CGDriveFsmHandlerData *driveFsmHandlerData) __asm__("FUN_083cc590");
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

short startInternalDriveWorker(int value, const char *text)
{
    return createThread(sendInternalDriveEvent, &value, text);
}

CSGDriveControlClientBaseBroker *CSGDriveControlClientBaseBroker::attach(const char *text, int value)
{
    return (CSGDriveControlClientBaseBroker *)hbGetProxyMajor(sSGDriveControl, text, createProxy, value, 1);
}
