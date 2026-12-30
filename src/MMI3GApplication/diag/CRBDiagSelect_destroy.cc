/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CRBDiagBlockD2Ev=0x093ac7f4 _ZN13CRBDiagSelectD0Ev=0x093af1dc _ZTV13CRBDiagSelect=0x09a259d8 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CRBDiagBlock {
public:
    virtual ~CRBDiagBlock();

private:
    int m_4[12];
};

class CRBDiagSelect : public CRBDiagBlock {
public:
    virtual ~CRBDiagSelect();

private:
    char *m_52;
};

CRBDiagSelect::~CRBDiagSelect()
{
    delete[] m_52;
}
