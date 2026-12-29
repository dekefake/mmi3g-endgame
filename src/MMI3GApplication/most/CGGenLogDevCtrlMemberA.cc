/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CGGenLogDevCtrlMemberAD1Ev=0x0903d0ec _ZN26CGGenLogDevCtrlMemberABaseD2Ev=0x0903d0d4 */

class CGGenLogDevCtrlMemberABase {
public:
    ~CGGenLogDevCtrlMemberABase();
};

class CGGenLogDevCtrlMemberA : public CGGenLogDevCtrlMemberABase {
public:
    ~CGGenLogDevCtrlMemberA();
};

CGGenLogDevCtrlMemberA::~CGGenLogDevCtrlMemberA()
{
}
