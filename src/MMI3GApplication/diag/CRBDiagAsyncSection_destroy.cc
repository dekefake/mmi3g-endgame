/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CRBDiagBlockD2Ev=0x093ac7f4 _ZN19CRBDiagAsyncSectionD0Ev=0x093acfe4 _ZTV19CRBDiagAsyncSection=0x09a25318 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CRBDiagBlock {
public:
    virtual ~CRBDiagBlock();

private:
    int m_4[9];
};

class CRBDiagAsyncSection : public CRBDiagBlock {
public:
    virtual ~CRBDiagAsyncSection();

private:
    CObject *m_40;
};

CRBDiagAsyncSection::~CRBDiagAsyncSection()
{
    delete m_40;
}
