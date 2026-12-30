/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CGGenLogDevCtrlMemberABaseD1Ev=0x0903d0d4 _ZN30CGGenLogDevCtrlMemberABaseBaseD2Ev=0x0903cfa8 */

class CGGenLogDevCtrlMemberABaseBase {
public:
    ~CGGenLogDevCtrlMemberABaseBase();
};

class CGGenLogDevCtrlMemberABase : public CGGenLogDevCtrlMemberABaseBase {
public:
    ~CGGenLogDevCtrlMemberABase();
};

CGGenLogDevCtrlMemberABase::~CGGenLogDevCtrlMemberABase()
{
}
