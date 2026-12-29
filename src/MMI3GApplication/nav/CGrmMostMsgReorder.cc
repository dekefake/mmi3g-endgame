/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CNavSemaphoreC1Ev=0x082014ac _ZN18CGrmMostMsgReorderC1Ev=0x082039d0 _ZN25CGrmMostMsgReorderMember0C1Ev=0x082039ac */

struct CGrmMostMsgReorderMember0 {
    CGrmMostMsgReorderMember0();
    int m_0;
};

struct CNavSemaphore {
    CNavSemaphore();
    int m_0;
};

struct CGrmMostMsgReorder {
    CGrmMostMsgReorder();
    CGrmMostMsgReorderMember0 m_0;
    int m_pad1[1028];
    CNavSemaphore m_4116;
};

CGrmMostMsgReorder::CGrmMostMsgReorder()
{
}
