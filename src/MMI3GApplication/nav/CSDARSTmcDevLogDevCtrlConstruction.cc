/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV28CSDARSTmcDevLogDevCtrlObject=0x0940a148 _ZN22CSDARSTmcDevLogDevCtrlD1Ev=0x081b6c08 _ZN9CHBObjectD2Ev=0x080753b4 _ZN28CSDARSTmcDevLogDevCtrlObjectD1Ev=0x081b6830 _ZN28CSDARSTmcDevLogDevCtrlObjectD0Ev=0x081b6860 _ZdlPv=0x0807e414 _ZTV22CSDARSTmcDevLogDevCtrl=0x0940a158 _ZN20CSDARSTmcEventBrokerD1Ev=0x081b7184 _ZN16CMostEventClientD2Ev=0x080b43a4 _ZN22CSDARSTmcDevLogDevCtrlD0Ev=0x081b6bb8 */

#pragma interface

class CSDARSTmcDevLogDevCtrl;

class CDTCPSinkLogDev {
public:
    void removeFunctionHandler(CSDARSTmcDevLogDevCtrl *handler) __asm__("FUN_08c6f160");
};

class CHBObject {
public:
    virtual ~CHBObject();

    int m_4[4];
};

class CMostEventClient {
public:
    virtual ~CMostEventClient();

    int m_4[3];
};

class CSDARSTmcEventBroker {
public:
    ~CSDARSTmcEventBroker();

    int m_0;
};

class CSDARSTmcDevLogDevCtrl : public CMostEventClient {
public:
    virtual ~CSDARSTmcDevLogDevCtrl();

    CDTCPSinkLogDev *m_16;
    CDTCPSinkLogDev *m_20;
    CSDARSTmcEventBroker m_24;
};

class CSDARSTmcDevLogDevCtrlObject : public CHBObject {
public:
    virtual ~CSDARSTmcDevLogDevCtrlObject();

    CSDARSTmcDevLogDevCtrl m_20;
};

CSDARSTmcDevLogDevCtrlObject::~CSDARSTmcDevLogDevCtrlObject()
{
}

CSDARSTmcDevLogDevCtrl::~CSDARSTmcDevLogDevCtrl()
{
    m_16->removeFunctionHandler(this);
    m_20->removeFunctionHandler(this);
}
