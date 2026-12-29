/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN13CatalogFieldSC1Ev=0x085cc7a4 _ZN14CNaviContainerC1Ev=0x085cfef0 */

struct CNaviContainer {
    CNaviContainer();
    int m_0;
};

struct CHBByteList {
    CHBByteList();
    int m_0;
};

struct CatalogFieldS {
    CatalogFieldS();
    CNaviContainer m_0;
    int m_pad1[25];
    CHBByteList m_104;
};

CatalogFieldS::CatalogFieldS()
{
}
