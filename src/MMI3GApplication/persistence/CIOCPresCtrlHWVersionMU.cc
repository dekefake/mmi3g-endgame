/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBObjectD2Ev=0x080753b4 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN16CSGOnOffListenerD2Ev=0x0876c2a4 _ZN25CIOCPresCtrlSWApplicationD1Ev=0x0891a2ac _ZN23CIOCPresCtrlHWVersionMUD1Ev=0x0891d488 _ZN27CIOCPresCtrlVersionMostDataD1Ev=0x0891e6b0 _ZTV25CIOCPresCtrlSWApplication=0x096ca510 _ZTV23CIOCPresCtrlHWVersionMU=0x096cc6fc _ZTV27CIOCPresCtrlVersionMostData=0x096cd26c */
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
class COnOffDevCtrlProxy;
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

class CHBObject {
public:
    virtual ~CHBObject();

    int m_pad[4];
};

class CCarHandlerBase {
public:
    virtual void v0();
};

class CMostEventClient : public CCarHandlerBase {
public:
    virtual ~CMostEventClient();

    int m_pad[3];
};

class CSGOnOffListener {
public:
    virtual ~CSGOnOffListener();
};

class CIOCPresCtrlSWApplication : public CHBObject, public CMostEventClient, public CSGOnOffListener {
public:
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual ~CIOCPresCtrlSWApplication();
    void processDisconnected() __asm__("FUN_0891a058");
    int m_pad[4];
    CApplicationVersionDevice *m_applicationVersionDevice;
    COnOffDevCtrlProxy *m_onOffDevCtrlProxy;
    int m_pad2;
    int m_value;
};

class CCarComfortModel {
public:
    void removeClient(CCarHandlerBase *) __asm__("FUN_08c6f068");
};

class CApplicationVersionDevice : public CCarComfortModel {
public:
    CApplicationVersionAccess *access() __asm__("FUN_08754e04");
};

class COnOffDevCtrlProxy {
public:
    void removeNotification(CSGOnOffListener *) __asm__("FUN_0876b750");
};

class CCarRecord {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    void removeListener(CCarHandlerBase *) __asm__("FUN_08c6e32c");
};

class CApplicationVersionAccess : public CCarRecord {
public:
};

class CDDOnOffDevBroker {
public:
    static void release(const char *) __asm__("FUN_0876b6b0");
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

class CIOCPresCtrlHWVersionMU : public CHBObject, public CMostEventClient {
public:
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual ~CIOCPresCtrlHWVersionMU();
    void processDisconnected() __asm__("FUN_0891d29c");
    int m_pad[2];
    CHardwareVersionDevice *m_hardwareVersionDevice;
    int m_pad2;
    int m_value;
};

class CHardwareVersionDevice : public CCarComfortModel {
public:
    CHardwareVersionAccess *access() __asm__("FUN_08754e40");
};

class CHardwareVersionAccess : public CCarRecord {
public:
};

class CIOCPresCtrlVersionMostData : public CHBObject, public CMostEventClient {
public:
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual ~CIOCPresCtrlVersionMostData();
    void processDisconnected() __asm__("FUN_0891e300");
    int m_pad;
    CMostVersionDevice *m_mostVersionDevice;
    int m_pad2;
    int m_value;
};

class CMostVersionDevice : public CCarComfortModel {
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
extern const CHBTraceInfo traceProcessDisconnected7 __asm__("d_09d04150");
extern const CHBTraceInfo traceProcessEvent __asm__("d_09d044a4");
extern const char sPPCCIOCPresCtrlOnOffDISCONNECTED[] __asm__("s_096c114c");
extern const char sPPCCIOCPresCtrlPersistenceDISCONNECTED[] __asm__("s_096c30e8");
extern const char sDISCONNECTED[] __asm__("s_096c9844");
extern const char sDISCONNECTED2[] __asm__("s_096ca938");
extern const char sOnOffDevCtrl[] __asm__("s_096ca9e0");
extern const char sDISCONNECTED3[] __asm__("s_096cb570");
extern const char sDISCONNECTED4[] __asm__("s_096cca8c");
extern const char sDISCONNECTED5[] __asm__("s_096cd61c");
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

CIOCPresCtrlSWApplication::~CIOCPresCtrlSWApplication()
{
    m_onOffDevCtrlProxy->removeNotification(this);
    CDDOnOffDevBroker::release(sOnOffDevCtrl);
    m_applicationVersionDevice->access()->removeListener(this);
    m_applicationVersionDevice->removeClient(this);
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
    m_value = 0;
}

CIOCPresCtrlHWVersionMU::~CIOCPresCtrlHWVersionMU()
{
    m_hardwareVersionDevice->access()->removeListener(this);
    m_hardwareVersionDevice->removeClient(this);
}

void CIOCPresCtrlVersionMostData::processDisconnected()
{
    CHBTrace trace(&traceProcessDisconnected7);
    trace.info(sDISCONNECTED5);
    CMostVersionAccess *access2 = m_mostVersionDevice->access();
    access2->v3();
    m_value = 0;
}

CIOCPresCtrlVersionMostData::~CIOCPresCtrlVersionMostData()
{
    m_mostVersionDevice->access()->removeListener(this);
    m_mostVersionDevice->removeClient(this);
}

void CEngineeringAccessPresCtrlMost::processEvent(int, CEngineeringAccessPresCtrlMostData *engineeringAccessPresCtrlMostData)
{
    CHBTrace trace(&traceProcessEvent);
    if (engineeringAccessPresCtrlMostData->m_value && trace.isEnabled(64))
        trace.debug(sGotAnUnexpectedEvent, engineeringAccessPresCtrlMostData->m_value);
}
