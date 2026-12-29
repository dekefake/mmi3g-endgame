/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CRPMHeapBaseC1Ei=0x0904697c _ZN14CNavRingIdListC2Ev=0x08072908 */

class CNavRingIdList {
public:
    CNavRingIdList();
    int m_base[3];
};

class CRPMHeapBase : public CNavRingIdList {
public:
    CRPMHeapBase(int cap);
    int m_12;
};

CRPMHeapBase::CRPMHeapBase(int cap)
    : m_12(0)
{
}
