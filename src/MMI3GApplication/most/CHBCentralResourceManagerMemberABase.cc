/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN36CHBCentralResourceManagerMemberABaseD1Ev=0x09046f5c _ZN40CHBCentralResourceManagerMemberABaseBaseD2Ev=0x0904699c */

class CHBCentralResourceManagerMemberABaseBase {
public:
    ~CHBCentralResourceManagerMemberABaseBase();
};

class CHBCentralResourceManagerMemberABase : public CHBCentralResourceManagerMemberABaseBase {
public:
    ~CHBCentralResourceManagerMemberABase();
};

CHBCentralResourceManagerMemberABase::~CHBCentralResourceManagerMemberABase()
{
}
