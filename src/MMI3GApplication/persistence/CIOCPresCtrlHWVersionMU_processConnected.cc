/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CHardwareVersionAccess;
class CHardwareVersionDevice;
class CMostVersionAccess;
class CMostVersionDevice;

class CIOCPresCtrlHWVersionMU {
public:
    void processConnected() __asm__("FUN_0891d2f4");

    int m_pad[5];
    int m_value;
    int m_pad2[5];
    CHardwareVersionDevice *m_hardwareVersionDevice;
    int m_pad3;
    int m_value2;
};

class CHardwareVersionDevice {
public:
    CHardwareVersionAccess *access() __asm__("FUN_08754e40");
};

class CCarRecord {
public:
    void addListener(void *) __asm__("FUN_08c6dc20");
};

class CHardwareVersionAccess : public CCarRecord {
public:
};

class CIOCPresCtrlVersionMostData {
public:
    void processConnected() __asm__("FUN_0891e358");

    int m_pad[5];
    int m_value;
    int m_pad2[4];
    CMostVersionDevice *m_mostVersionDevice;
    int m_pad3;
    int m_value2;
};

class CMostVersionDevice {
public:
    CMostVersionAccess *access() __asm__("FUN_08754e90");
};

class CMostVersionAccess : public CCarRecord {
public:
};

extern const CHBTraceInfo traceProcessConnected __asm__("d_09d040a8");
extern const CHBTraceInfo traceProcessConnected2 __asm__("d_09d0415c");
extern const char sCONNECTED[] __asm__("s_096cca9c");
extern const char sCONNECTED2[] __asm__("s_096cd62c");

void CIOCPresCtrlHWVersionMU::processConnected()
{
    CHBTrace trace(&traceProcessConnected);
    trace.info(sCONNECTED);
    m_hardwareVersionDevice->access()->addListener(&m_value);
    m_value2 = 1;
}

void CIOCPresCtrlVersionMostData::processConnected()
{
    CHBTrace trace(&traceProcessConnected2);
    trace.info(sCONNECTED2);
    m_mostVersionDevice->access()->addListener(&m_value);
    m_value2 = 1;
}
