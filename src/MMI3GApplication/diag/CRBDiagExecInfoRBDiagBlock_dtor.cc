/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CRBDiagBlockD2Ev=0x093ac7f4 _ZN26CRBDiagExecInfoRBDiagBlockD1Ev=0x093b66c0 _ZTV26CRBDiagExecInfoRBDiagBlock=0x09a26830 _ZdlPv=0x0807e414 */
#pragma interface

class CRBDiagBlock {
public:
    virtual ~CRBDiagBlock();

    int m_4[9];
};

class CRBDiagExecInfoRBDiagBlock : public CRBDiagBlock {
public:
    virtual ~CRBDiagExecInfoRBDiagBlock();

private:
    int m_40;
};

CRBDiagExecInfoRBDiagBlock::~CRBDiagExecInfoRBDiagBlock()
{
    m_40 = 0;
}
