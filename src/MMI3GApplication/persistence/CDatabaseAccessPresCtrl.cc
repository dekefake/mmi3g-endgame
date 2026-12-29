/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBObjectD2Ev=0x080753b4 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN35CDatabaseAccessRequestReadIntSetJobD1Ev=0x08902c9c _ZN35CDatabaseAccessRequestReadIntSetJobD0Ev=0x08902ce0 _ZN38CDatabaseAccessRequestReadStringSetJobD1Ev=0x08902d94 _ZN38CDatabaseAccessRequestReadStringSetJobD0Ev=0x08902dd8 _ZN28CIOCPresCtrlSWVersionInfoIOCD1Ev=0x08905290 _ZN39CDatabaseAccessRequestReadIntSetJobBaseD2Ev=0x08c78064 _ZTV35CDatabaseAccessRequestReadIntSetJob=0x096bcb80 _ZTV38CDatabaseAccessRequestReadStringSetJob=0x096bcbb8 _ZTV28CIOCPresCtrlSWVersionInfoIOC=0x096be308 */
#include "CHBTrace.h"

#pragma interface

class CFrontAccess;
class CFrontDevice;
class CGatewayAccess;
class CGatewayDevice;
class CVersionInfoAccess;
class CVersionInfoDevice;
class SIOCRequest;

class HBOSCalls {
public:
    static int copy(const char *, const char *) __asm__("FUN_085d0b34");
};

class CDatabaseAccessPresCtrl {
public:
    void requestSetMedium(const int &) __asm__("FUN_08900b64");
    void copyToFlash() __asm__("FUN_08900b0c");
    void enterDiagnoseMode() __asm__("FUN_08900dd8");
};

class CDatabaseAccessRequestReadIntSetJobBase {
public:
    virtual ~CDatabaseAccessRequestReadIntSetJobBase();
};

class CDatabaseAccessRequestReadIntSetJob : public CDatabaseAccessRequestReadIntSetJobBase {
public:
    virtual ~CDatabaseAccessRequestReadIntSetJob();
};

class CDatabaseAccessRequestReadStringSetJob : public CDatabaseAccessRequestReadIntSetJobBase {
public:
    virtual ~CDatabaseAccessRequestReadStringSetJob();
};

class CIOCPresCtrlBatteryVoltage {
public:
    void processDisconnected() __asm__("FUN_08903ab0");

    int m_pad[10];
    int m_value;
    int m_value2;
};

class CIOCPresCtrlAmiCable {
public:
    void processDisconnected() __asm__("FUN_08904548");

    int m_pad[10];
    int m_value;
    int m_value2;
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
};

class CIOCPresCtrlSWVersionInfoIOC : public CHBObject, public CMostEventClient {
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
    virtual ~CIOCPresCtrlSWVersionInfoIOC();
    void processDisconnected() __asm__("FUN_08904f8c");
    int m_pad[4];
    CVersionInfoDevice *m_versionInfoDevice;
    int m_value;
};

class CCarComfortModel {
public:
    void removeClient(CCarHandlerBase *) __asm__("FUN_08c6f068");
};

class CVersionInfoDevice : public CCarComfortModel {
public:
    CVersionInfoAccess *access() __asm__("FUN_08754df0");
};

class CCarRecord {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    void removeListener(CCarHandlerBase *) __asm__("FUN_08c6e32c");
};

class CVersionInfoAccess : public CCarRecord {
public:
};

class CIOCPresCtrlFront {
public:
    void processDisconnected() __asm__("FUN_08905af8");
    void enqueue(SIOCRequest &mSh4Id) __asm__("FUN_0890686c");

    int m_pad[14];
    CFrontDevice *m_frontDevice;
    int m_pad2[3];
    int m_value;
    int m_pad3[13];
    int m_value2;
};

class CFrontDevice {
public:
    CFrontAccess *access() __asm__("FUN_08754f08");
};

class CFrontAccess {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class SIOCRequest {
public:
    int m_value;
    int m_value2;
    int m_value3;
    int m_pad[6];
    int m_value4;
};

class CIOCPresCtrlGW {
public:
    void processDisconnected() __asm__("FUN_08908078");
    void enqueue(SIOCRequest &mSh4Id) __asm__("FUN_089088c8");

    int m_pad[14];
    CGatewayDevice *m_gatewayDevice;
    int m_pad2[3];
    int m_value;
    int m_pad3[13];
    int m_value2;
};

class CGatewayDevice {
public:
    CGatewayAccess *access() __asm__("FUN_08754ef4");
};

class CGatewayAccess {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CIOCPresCtrlBatteryVoltageListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

class CIOCPresCtrlAmiCableListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};

extern const CHBTraceInfo traceCopyRamToFlash __asm__("d_09d03260");
extern const CHBTraceInfo traceEnterDiagnoseMode __asm__("d_09d03284");
extern const CHBTraceInfo traceDtor2 __asm__("d_09d03460");
extern const CHBTraceInfo traceDtor __asm__("d_09d034a8");
extern const CHBTraceInfo traceProcessDisconnected __asm__("d_09d034f0");
extern const CHBTraceInfo traceProcessDisconnected2 __asm__("d_09d03580");
extern const CHBTraceInfo traceProcessDisconnected3 __asm__("d_09d0361c");
extern const CHBTraceInfo traceProcessDisconnected4 __asm__("d_09d03724");
extern const CHBTraceInfo traceHandleNewToSendEntry __asm__("d_09d0373c");
extern const CHBTraceInfo traceProcessDisconnected5 __asm__("d_09d0382c");
extern const CHBTraceInfo traceHandleNewToSendEntry2 __asm__("d_09d03844");
extern const char sMntHmisqlDataPSTDb[] __asm__("s_096ba3d8");
extern const char sHBpersistenceDataPSTDb[] __asm__("s_096ba3f0");
extern const char sHBpersistenceDataPSTCopy[] __asm__("s_096bb518");
extern const char sDISCONNECTED[] __asm__("s_096bd410");
extern const char sDISCONNECTED2[] __asm__("s_096bdd8c");
extern const char sDISCONNECTED3[] __asm__("s_096be6c4");
extern const char sDISCONNECTED4[] __asm__("s_096bef74");
extern const char sAddToVector[] __asm__("s_096bf3c0");
extern const char sCIOCPresCtrlFrontHandleNewToSendEntryElemMSh4IdX[] __asm__("s_096bf3d0");
extern const char sCIOCPresCtrlFrontHandleNewToSendEntryElemMIocId[] __asm__("s_096bf40c");
extern const char sCIOCPresCtrlFrontHandleNewToSendEntryElemMMostOp[] __asm__("s_096bf444");
extern const char sDISCONNECTED5[] __asm__("s_096c0228");
extern const char sAddToVector2[] __asm__("s_096c052c");
extern const char sCIOCPresCtrlGWHandleNewToSendEntryElemMSh4IdX[] __asm__("s_096c053c");
extern const char sCIOCPresCtrlGWHandleNewToSendEntryElemMIocId[] __asm__("s_096c0574");
extern const char sCIOCPresCtrlGWHandleNewToSendEntryElemMMostOpTyp[] __asm__("s_096c05a8");

int rename(const char *, const char *) __asm__("FUN_0804a534");
CIOCPresCtrlBatteryVoltageListener *handle(int) __asm__("FUN_08754f1c");
CIOCPresCtrlAmiCableListener *handle2(int) __asm__("FUN_08754f30");
void handle3(const int *, SIOCRequest *) __asm__("FUN_08906850");

void CDatabaseAccessPresCtrl::copyToFlash()
{
    CHBTrace trace(&traceCopyRamToFlash);
    if (HBOSCalls::copy(sMntHmisqlDataPSTDb, sHBpersistenceDataPSTCopy))
        rename(sHBpersistenceDataPSTCopy, sHBpersistenceDataPSTDb);
}

void CDatabaseAccessPresCtrl::enterDiagnoseMode()
{
    CHBTrace trace(&traceEnterDiagnoseMode);
    int value = 1;
    requestSetMedium(value);
}

CDatabaseAccessRequestReadIntSetJob::~CDatabaseAccessRequestReadIntSetJob()
{
    CHBTrace trace(&traceDtor);
}

CDatabaseAccessRequestReadStringSetJob::~CDatabaseAccessRequestReadStringSetJob()
{
    CHBTrace trace(&traceDtor2);
}

void CIOCPresCtrlBatteryVoltage::processDisconnected()
{
    CHBTrace trace(&traceProcessDisconnected);
    trace.info(sDISCONNECTED);
    CIOCPresCtrlBatteryVoltageListener *iocPresCtrlBatteryVoltageListener = handle(m_value);
    iocPresCtrlBatteryVoltageListener->v3();
    m_value2 = 0;
}

void CIOCPresCtrlAmiCable::processDisconnected()
{
    CHBTrace trace(&traceProcessDisconnected2);
    trace.info(sDISCONNECTED2);
    CIOCPresCtrlAmiCableListener *iocPresCtrlAmiCableListener = handle2(m_value);
    iocPresCtrlAmiCableListener->v3();
    m_value2 = 0;
}

void CIOCPresCtrlSWVersionInfoIOC::processDisconnected()
{
    CHBTrace trace(&traceProcessDisconnected3);
    trace.info(sDISCONNECTED3);
    CVersionInfoAccess *access2 = m_versionInfoDevice->access();
    access2->v3();
    m_value = 0;
}

CIOCPresCtrlSWVersionInfoIOC::~CIOCPresCtrlSWVersionInfoIOC()
{
    m_versionInfoDevice->access()->removeListener(this);
    m_versionInfoDevice->removeClient(this);
}

void CIOCPresCtrlFront::processDisconnected()
{
    CHBTrace trace(&traceProcessDisconnected4);
    trace.info(sDISCONNECTED4);
    CFrontAccess *access2 = m_frontDevice->access();
    access2->v3();
    m_value2 = 0;
}

void CIOCPresCtrlFront::enqueue(SIOCRequest &mSh4Id)
{
    CHBTrace trace(&traceHandleNewToSendEntry);
    trace.info(sAddToVector);
    trace.info(sCIOCPresCtrlFrontHandleNewToSendEntryElemMSh4IdX, mSh4Id.m_value, mSh4Id.m_value2);
    trace.info(sCIOCPresCtrlFrontHandleNewToSendEntryElemMIocId, mSh4Id.m_value3);
    trace.info(sCIOCPresCtrlFrontHandleNewToSendEntryElemMMostOp, mSh4Id.m_value4);
    handle3(&m_value, &mSh4Id);
}

void CIOCPresCtrlGW::processDisconnected()
{
    CHBTrace trace(&traceProcessDisconnected5);
    trace.info(sDISCONNECTED5);
    CGatewayAccess *access2 = m_gatewayDevice->access();
    access2->v3();
    m_value2 = 0;
}

void CIOCPresCtrlGW::enqueue(SIOCRequest &mSh4Id)
{
    CHBTrace trace(&traceHandleNewToSendEntry2);
    trace.info(sAddToVector2);
    trace.info(sCIOCPresCtrlGWHandleNewToSendEntryElemMSh4IdX, mSh4Id.m_value, mSh4Id.m_value2);
    trace.info(sCIOCPresCtrlGWHandleNewToSendEntryElemMIocId, mSh4Id.m_value3);
    trace.info(sCIOCPresCtrlGWHandleNewToSendEntryElemMMostOpTyp, mSh4Id.m_value4);
    handle3(&m_value, &mSh4Id);
}
