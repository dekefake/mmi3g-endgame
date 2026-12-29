/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16IASWDLDeviceInfoD2Ev=0x086c4e54 _ZTV28CASWDLDeviceInfoPreCondition=0x095b24b4 _ZN28CASWDLDeviceInfoPreConditionD0Ev=0x08654074 _ZN13CRBDiagModuleD2Ev=0x093a6db8 _ZTV12CRBDiagInput=0x09a24930 _ZN12CRBDiagInputD0Ev=0x093a5e6c _ZdlPv=0x0807e414 */
#pragma interface

class CHBOwnedObject {
public:
    virtual void vf00();
    virtual void release();
};

class IASWDLDeviceInfo {
public:
    virtual ~IASWDLDeviceInfo();

private:
    int m_4;
};

class CASWDLDeviceInfoPreCondition : public IASWDLDeviceInfo {
public:
    virtual ~CASWDLDeviceInfoPreCondition();

private:
    CHBOwnedObject *m_client;
};

class CRBDiagModule {
public:
    virtual ~CRBDiagModule();

private:
    int m_4[4];
};

class CRBDiagInput : public CRBDiagModule {
public:
    virtual ~CRBDiagInput();

private:
    CHBOwnedObject *m_input;
};

CASWDLDeviceInfoPreCondition::~CASWDLDeviceInfoPreCondition()
{
    if (m_client) {
        m_client->release();
        m_client = 0;
    }
}

CRBDiagInput::~CRBDiagInput()
{
    if (m_input) {
        m_input->release();
        m_input = 0;
    }
}
