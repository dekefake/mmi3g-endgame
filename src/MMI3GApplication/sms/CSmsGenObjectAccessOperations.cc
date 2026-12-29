/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x096ee370 .LC1=0x096ee41c */
#include "CHBTrace.h"

class CSGObjectAccessDeviceClientBase;
class CSmsDeviceController;
class FSM20D;
class CSmsGenObjectAccess;

class CSGObjectAccessDeviceClientBase {
public:
    int forwardRequest26() __asm__("FUN_0896a418");
    int forwardRequest49() __asm__("FUN_0896a564");

    int m_0;
};

class CSmsDeviceController {
public:
    void info() __asm__("FUN_08968090");
};

class FSM20D {
public:
    void doValue() __asm__("FUN_089755dc");

    int m_0;
};

class CSmsGenObjectAccess {
public:
    void abortOperation() __asm__("FUN_0896a874");
    void requestDevices() __asm__("FUN_0896aa1c");
    void requestObjectTypes() __asm__("FUN_0896aa68");
    void discardObject() __asm__("FUN_0896ad04");

    int m_pad0;
    CSmsDeviceController *m_4;
    int m_pad8[2];
    CSGObjectAccessDeviceClientBase m_16;
    int m_pad20[6];
    FSM20D m_44;
    int m_pad48[45];
    int m_228;
};

extern const CHBTraceInfo traceInfo __asm__("d_09d05934");
extern const CHBTraceInfo traceInfo2 __asm__("d_09d05a54");
extern const CHBTraceInfo traceInfo3 __asm__("d_09d05a48");
extern const CHBTraceInfo traceInfo4 __asm__("d_09d059dc");

void CSmsGenObjectAccess::abortOperation()
{
    CHBTrace trace(&traceInfo);
    trace.info("abort OA operation");
    m_44.doValue();
}

void CSmsGenObjectAccess::requestDevices()
{
    CHBTrace trace(&traceInfo2);
    m_16.forwardRequest49();
}

void CSmsGenObjectAccess::requestObjectTypes()
{
    CHBTrace trace(&traceInfo3);
    trace.info("Readout object type list");
    m_16.forwardRequest26();
}

void CSmsGenObjectAccess::discardObject()
{
    CHBTrace trace(&traceInfo4);
    m_228 = 0;
    m_4->info();
}
