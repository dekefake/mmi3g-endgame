/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CCOMHandlerMapBaseD1Ev=0x086bcdf4 _ZN22CCOMHandlerMapBaseBaseD2Ev=0x086bcd8c */

class CCOMHandlerMapBaseBase {
public:
    ~CCOMHandlerMapBaseBase();
};

class CCOMHandlerMapBase : public CCOMHandlerMapBaseBase {
public:
    ~CCOMHandlerMapBase();
};

CCOMHandlerMapBase::~CCOMHandlerMapBase()
{
}
