/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CApplicationVersionAccess;
class CApplicationVersionDevice;
class CBootloaderVersionAccess;
class CBootloaderVersionDevice;
class CHardwareVersionAccess;
class CHardwareVersionDevice;
class CLinAccess;
class CLinDevice;
class CMostVersionAccess;
class CMostVersionDevice;
class COnOffAccess;
class COnOffDevice;
class CPersistenceAccess;
class CPersistenceDevice;

class CIOCPresCtrlOnOff {
public:
    void processDisconnected() __asm__("FUN_08909d04");

    int m_pad[14];
    COnOffDevice *m_onOffDevice;
    int m_pad2[17];
    int m_value;
};

class COnOffDevice {
public:
    COnOffAccess *access() __asm__("FUN_08754ee0");
};

class COnOffAccess {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CIOCPresCtrlPersistence {
public:
    void processDisconnected() __asm__("FUN_0890c2d8");

    int m_pad[14];
    CPersistenceDevice *m_persistenceDevice;
    int m_pad2[41];
    int m_value;
};

class CPersistenceDevice {
public:
    CPersistenceAccess *access() __asm__("FUN_08754e7c");
};

class CPersistenceAccess {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CIOCPresCtrlLin {
public:
    void processDisconnected() __asm__("FUN_089180e8");

    int m_pad[9];
    CLinDevice *m_linDevice;
    int m_pad2[18];
    int m_value;
};

class CLinDevice {
public:
    CLinAccess *access() __asm__("FUN_08754e2c");
};

class CLinAccess {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CIOCPresCtrlSWApplication {
public:
    void processDisconnected() __asm__("FUN_0891a058");

    int m_pad[14];
    CApplicationVersionDevice *m_applicationVersionDevice;
    int m_pad2[2];
    int m_value;
};

class CApplicationVersionDevice {
public:
    CApplicationVersionAccess *access() __asm__("FUN_08754e04");
};

class CApplicationVersionAccess {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CIOCPresCtrlBootloaderIOC {
public:
    void processDisconnected() __asm__("FUN_0891b468");

    int m_pad[15];
    CBootloaderVersionDevice *m_bootloaderVersionDevice;
    int m_pad2[2];
    int m_value;
};

class CBootloaderVersionDevice {
public:
    CBootloaderVersionAccess *access() __asm__("FUN_08754e18");
};

class CBootloaderVersionAccess {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CIOCPresCtrlHWVersionMU {
public:
    void processDisconnected() __asm__("FUN_0891d29c");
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
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    void addListener(void *) __asm__("FUN_08c6dc20");
};

class CHardwareVersionAccess : public CCarRecord {
public:
};

class CIOCPresCtrlVersionMostData {
public:
    void processDisconnected() __asm__("FUN_0891e300");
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

class CEngineeringAccessPresCtrlMostData {
public:
    int m_pad[7];
    int m_value;
};

class CEngineeringAccessPresCtrlMost {
public:
    static void processEvent(int, CEngineeringAccessPresCtrlMostData *engineeringAccessPresCtrlMostData) __asm__("FUN_0892a1f0");
};

extern int g_value2 __asm__("d_09a50334");
extern int g_value __asm__("d_09a50338");
extern const CHBTraceInfo traceProcessDisconnected __asm__("d_09d03934");
extern const CHBTraceInfo traceProcessDisconnected2 __asm__("d_09d03b44");
extern const CHBTraceInfo traceProcessDisconnected3 __asm__("d_09d03db4");
extern const CHBTraceInfo traceProcessDisconnected4 __asm__("d_09d03ea4");
extern const CHBTraceInfo traceProcessDisconnected5 __asm__("d_09d03f58");
extern const CHBTraceInfo traceProcessDisconnected6 __asm__("d_09d0409c");
extern const CHBTraceInfo traceProcessConnected __asm__("d_09d040a8");
extern const CHBTraceInfo traceProcessDisconnected7 __asm__("d_09d04150");
extern const CHBTraceInfo traceProcessConnected2 __asm__("d_09d0415c");
extern const CHBTraceInfo traceProcessEvent __asm__("d_09d044a4");
extern const char sPPCCIOCPresCtrlOnOffDISCONNECTED[] __asm__("s_096c114c");
extern const char sPPCCIOCPresCtrlPersistenceDISCONNECTED[] __asm__("s_096c30e8");
extern const char sDISCONNECTED[] __asm__("s_096c9844");
extern const char sDISCONNECTED2[] __asm__("s_096ca938");
extern const char sDISCONNECTED3[] __asm__("s_096cb570");
extern const char sDISCONNECTED4[] __asm__("s_096cca8c");
extern const char sCONNECTED[] __asm__("s_096cca9c");
extern const char sDISCONNECTED5[] __asm__("s_096cd61c");
extern const char sCONNECTED2[] __asm__("s_096cd62c");
extern const char sGotAnUnexpectedEvent[] __asm__("s_096d4dcc");

void CIOCPresCtrlOnOff::processDisconnected()
{
    CHBTrace trace(&traceProcessDisconnected);
    trace.info(sPPCCIOCPresCtrlOnOffDISCONNECTED);
    COnOffAccess *access2 = m_onOffDevice->access();
    access2->v3();
    m_value = 0;
}

void CIOCPresCtrlPersistence::processDisconnected()
{
    CHBTrace trace(&traceProcessDisconnected2);
    trace.warning(sPPCCIOCPresCtrlPersistenceDISCONNECTED);
    CPersistenceAccess *access2 = m_persistenceDevice->access();
    access2->v3();
    m_value = 0;
}

void CIOCPresCtrlLin::processDisconnected()
{
    CHBTrace trace(&traceProcessDisconnected3);
    trace.info(sDISCONNECTED, g_value, g_value2);
    CLinAccess *access2 = m_linDevice->access();
    access2->v3();
    m_value = 0;
}

void CIOCPresCtrlSWApplication::processDisconnected()
{
    CHBTrace trace(&traceProcessDisconnected4);
    trace.info(sDISCONNECTED2);
    CApplicationVersionAccess *access2 = m_applicationVersionDevice->access();
    access2->v3();
    m_value = 0;
}

void CIOCPresCtrlBootloaderIOC::processDisconnected()
{
    CHBTrace trace(&traceProcessDisconnected5);
    trace.info(sDISCONNECTED3);
    CBootloaderVersionAccess *access2 = m_bootloaderVersionDevice->access();
    access2->v3();
    m_value = 0;
}

void CIOCPresCtrlHWVersionMU::processDisconnected()
{
    CHBTrace trace(&traceProcessDisconnected6);
    trace.info(sDISCONNECTED4);
    CHardwareVersionAccess *access2 = m_hardwareVersionDevice->access();
    access2->v3();
    m_value2 = 0;
}

void CIOCPresCtrlHWVersionMU::processConnected()
{
    CHBTrace trace(&traceProcessConnected);
    trace.info(sCONNECTED);
    m_hardwareVersionDevice->access()->addListener(&m_value);
    m_value2 = 1;
}

void CIOCPresCtrlVersionMostData::processDisconnected()
{
    CHBTrace trace(&traceProcessDisconnected7);
    trace.info(sDISCONNECTED5);
    CMostVersionAccess *access2 = m_mostVersionDevice->access();
    access2->v3();
    m_value2 = 0;
}

void CIOCPresCtrlVersionMostData::processConnected()
{
    CHBTrace trace(&traceProcessConnected2);
    trace.info(sCONNECTED2);
    m_mostVersionDevice->access()->addListener(&m_value);
    m_value2 = 1;
}

void CEngineeringAccessPresCtrlMost::processEvent(int, CEngineeringAccessPresCtrlMostData *engineeringAccessPresCtrlMostData)
{
    CHBTrace trace(&traceProcessEvent);
    if (engineeringAccessPresCtrlMostData->m_value && trace.isEnabled(64))
        trace.debug(sGotAnUnexpectedEvent, engineeringAccessPresCtrlMostData->m_value);
}
