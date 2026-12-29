/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CXacDbEntryD1Ev=0x082342a0 _ZN14CHeapReferenceD1Ev=0x08cc48ec _ZN19CXacDbEntryMember12D1Ev=0x08236d10 */

struct CHeapReference {
    ~CHeapReference();
    int m_0;
};

struct CXacDbEntryMember12 {
    ~CXacDbEntryMember12();
    int m_0;
};

struct CXacDbEntry {
    ~CXacDbEntry();
    int m_pad0[3];
    CXacDbEntryMember12 m_12;
    int m_pad1[3];
    CHeapReference m_28;
};

CXacDbEntry::~CXacDbEntry()
{
}
