/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CBrowserHttpStatusDataBaseC1Ev=0x08f66c0c _ZN30CBrowserHttpStatusDataBaseBaseC2Ev=0x08f66bee */

class CBrowserHttpStatusDataBaseBase {
public:
    CBrowserHttpStatusDataBaseBase();
};

class CBrowserHttpStatusDataBase : public CBrowserHttpStatusDataBaseBase {
public:
    CBrowserHttpStatusDataBase();
};

CBrowserHttpStatusDataBase::CBrowserHttpStatusDataBase()
{
}
