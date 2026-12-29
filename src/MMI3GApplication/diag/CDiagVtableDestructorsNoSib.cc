/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV26CRBDiagExecInfoRBDiagBlock=0x09a26830 _ZN30CRBDiagExecInfoRBDiagBlockBaseD2Ev=0x093ac7f4 _ZN26CRBDiagExecInfoRBDiagBlockD1Ev=0x093b66c0 */
#pragma interface

class CRBDiagExecInfoRBDiagBlockBase {
public:
    virtual ~CRBDiagExecInfoRBDiagBlockBase();
};

class CRBDiagExecInfoRBDiagBlock : public CRBDiagExecInfoRBDiagBlockBase {
public:
    virtual ~CRBDiagExecInfoRBDiagBlock();

protected:
    int m_pad0[9];
    int m_40;
};

CRBDiagExecInfoRBDiagBlock::~CRBDiagExecInfoRBDiagBlock()
{
    m_40 = 0;
}
