/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CGTmcEventLinkListC1Ev=0x0934c730 */

class CGTmcEventLinkList {
public:
    CGTmcEventLinkList();
    void init(int value7) __asm__("FUN_0934c6f4");
};

CGTmcEventLinkList::CGTmcEventLinkList()
{
    init(1);
}
