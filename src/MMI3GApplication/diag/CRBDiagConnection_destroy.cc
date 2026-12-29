/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CRBDiagRequestD2Ev=0x093a6db8 _ZN17CRBDiagConnectionD0Ev=0x093a6d3c _ZTV17CRBDiagConnection=0x09a249e4 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CRBDiagRequest {
public:
    virtual ~CRBDiagRequest();

private:
    int m_4[3];
};

class CRBDiagConnection : public CRBDiagRequest {
public:
    virtual ~CRBDiagConnection();

private:
    CObject *m_16;
};

CRBDiagConnection::~CRBDiagConnection()
{
    delete m_16;
}
