/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CRBDiagTargetD1Ev=0x093a6dd4 _ZN17CDiagServiceEntryD1Ev=0x093a7a48 */

class CRBDiagTarget {
public:
    ~CRBDiagTarget();
};

class CDiagServiceEntry {
public:
    ~CDiagServiceEntry();

private:
    int m_pad0[2];
    CRBDiagTarget m_rBDiagTarget;
};

CDiagServiceEntry::~CDiagServiceEntry()
{
}
