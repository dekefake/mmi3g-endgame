/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CRBDiagBlockD2Ev=0x093ac7f4 _ZN13CRBDiagFormatD0Ev=0x093b5674 _ZTV13CRBDiagFormat=0x09a26750 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CRBDiagBlock {
public:
    virtual ~CRBDiagBlock();

private:
    int m_4[11];
};

class CRBDiagFormat : public CRBDiagBlock {
public:
    virtual ~CRBDiagFormat();

private:
    char *m_48;
};

CRBDiagFormat::~CRBDiagFormat()
{
    delete[] m_48;
}
