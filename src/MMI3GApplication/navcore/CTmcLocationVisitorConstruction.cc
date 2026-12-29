/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CTmcLocationVisitor=0x09430214 _ZN19CTmcLocationVisitorC1Ev=0x0825dd44 */

#pragma interface

class CTmcLocationVisitor {
public:
    CTmcLocationVisitor();
    virtual ~CTmcLocationVisitor();
};

CTmcLocationVisitor::CTmcLocationVisitor()
{
}
