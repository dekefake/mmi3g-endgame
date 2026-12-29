/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN14CNavStringListC1Ev=0x080642b0 _ZN23CNavDevValueListGetDataC1Ev=0x08da4174 */

struct CNavStringList {
    CNavStringList();
    int m_0;
};

struct CHBByteList {
    CHBByteList();
    int m_0;
};

struct CNavDevValueListGetData {
    CNavDevValueListGetData();
    int m_pad0[2];
    CNavStringList m_8;
    int m_pad1[3];
    CHBByteList m_24;
};

CNavDevValueListGetData::CNavDevValueListGetData()
{
}
