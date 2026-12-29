/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CRBDiagTaskD2Ev=0x093a578c _ZN16CRBDiagArgumentsD1Ev=0x093a7ba8 _ZN18CRBDiagMappedInputD0Ev=0x093a7be4 _ZN9CHBStringD1Ev=0x08077774 _ZTV18CRBDiagMappedInput=0x09a24a04 _ZdlPv=0x0807e414 */
#pragma interface

class CRBDiagArguments {
public:
    ~CRBDiagArguments();
};

class CHBString {
public:
    ~CHBString();

private:
    int m_0;
};

class CRBDiagTask {
public:
    virtual ~CRBDiagTask();

private:
    int m_4[3];
};

class CRBDiagMappedInput : public CRBDiagTask {
public:
    virtual ~CRBDiagMappedInput();

private:
    CHBString m_16;
    CRBDiagArguments *m_20;
};

CRBDiagMappedInput::~CRBDiagMappedInput()
{
    delete m_20;
}
