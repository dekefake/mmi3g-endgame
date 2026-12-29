/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBObjectD2Ev=0x080753b4 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZdlPv=0x0807e414 _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN12CRACPresCtrlD1Ev=0x088f6e68 _ZN13CInfoXMessageC1Eii=0x08f514e8 _ZN11CNdrMessageD2Ev=0x08f51538 _ZTV12CRACPresCtrl=0x096b2af8 */
#include "CHBTrace.h"

#pragma interface

class CDTCPresCtrlListener;
class CRACLogDevice;
class CRemoteAccess;
class CSensorRequest;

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

class CRACPresCtrl : public CHBObject, public CMostEventClient {
public:
    virtual void v2();
    virtual ~CRACPresCtrl();
    int m_pad[4];
    CRACLogDevice *m_racLogDevice;
};

class CCarComfortModel {
public:
    void removeClient(CCarHandlerBase *) __asm__("FUN_08c6f068");
};

class CRACLogDevice : public CCarComfortModel {
public:
    CRemoteAccess *remoteAccess() __asm__("FUN_092168a8");
};

class CCarRecord {
public:
    void removeListener(CCarHandlerBase *) __asm__("FUN_08c6e32c");
};

class CRemoteAccess : public CCarRecord {
public:
};

class CSensorProxy {
public:
    int request(CSensorRequest &) __asm__("FUN_0853c49c");
};

class CSISAccessPresCtrl {
public:
    void requestReadValue(const int &value) __asm__("FUN_088fc968");

    int m_pad[32];
    CSensorProxy m_sensorProxy;
};

class CSensorRequest {
public:
};

class CNdrMessage : public CSensorRequest {
public:
    ~CNdrMessage();
};

class CInfoXMessage : public CNdrMessage {
public:
    CInfoXMessage(int, int);

    int m_pad[8];
};

class CDTCPresCtrlData {
public:
    int m_pad[34];
    CDTCPresCtrlListener *m_dtcPresCtrlListener;
};

class CDTCPresCtrlListener {
public:
    virtual void v0();
    virtual void v1();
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
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24(const int &, int, const int &);
};

extern const CHBTraceInfo traceRequestReadValue __asm__("d_09d03134");

void set(CDTCPresCtrlData *dtcPresCtrlData, int value) __asm__("FUN_088fb590");

CRACPresCtrl::~CRACPresCtrl()
{
    m_racLogDevice->remoteAccess()->removeListener(this);
    m_racLogDevice->removeClient(this);
}

void set(CDTCPresCtrlData *dtcPresCtrlData, int value)
{
    CDTCPresCtrlListener *dtcPresCtrlListener = dtcPresCtrlData->m_dtcPresCtrlListener;
    dtcPresCtrlListener->v24(2, value, 2);
}

void CSISAccessPresCtrl::requestReadValue(const int &value)
{
    CHBTrace trace(&traceRequestReadValue);
    CInfoXMessage infoXMessage(value, 5);
    m_sensorProxy.request(infoXMessage);
}
