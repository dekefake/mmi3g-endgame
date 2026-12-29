/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CDSIControllerD0Ev=0x086f9120 _ZN18CDiagTimedFunctionD2Ev=0x086f5ef8 _ZTV14CDSIController=0x095d2fdc _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CDiagTimedFunction {
public:
    virtual ~CDiagTimedFunction();
};

class CDSIController : public CDiagTimedFunction {
public:
    virtual ~CDSIController();

private:
    int m_4;
    int m_8;
    CObject *m_12;
};

CDSIController::~CDSIController()
{
    delete m_12;
    m_12 = 0;
    m_4 = 0;
}
