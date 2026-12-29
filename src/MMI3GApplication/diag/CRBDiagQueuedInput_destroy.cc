/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CRBDiagTaskD2Ev=0x093a55f4 _ZN18CRBDiagQueuedInputD0Ev=0x093a57f4 _ZTV18CRBDiagQueuedInput=0x09a248f4 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CRBDiagTask {
public:
    virtual ~CRBDiagTask();
};

class CRBDiagQueuedInput : public CRBDiagTask {
public:
    virtual ~CRBDiagQueuedInput();

private:
    CObject *m_4;
};

CRBDiagQueuedInput::~CRBDiagQueuedInput()
{
    delete m_4;
}
