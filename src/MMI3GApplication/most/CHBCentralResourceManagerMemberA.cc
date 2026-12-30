/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN32CHBCentralResourceManagerMemberAD1Ev=0x09046f74 _ZN36CHBCentralResourceManagerMemberABaseD2Ev=0x09046f5c */

class CHBCentralResourceManagerMemberABase {
public:
    ~CHBCentralResourceManagerMemberABase();
};

class CHBCentralResourceManagerMemberA : public CHBCentralResourceManagerMemberABase {
public:
    ~CHBCentralResourceManagerMemberA();
};

CHBCentralResourceManagerMemberA::~CHBCentralResourceManagerMemberA()
{
}
