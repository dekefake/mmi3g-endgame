/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19SAudioItem1ItemBaseD1Ev=0x0807cc50 _ZN23SAudioItem1ItemBaseBaseD2Ev=0x0807cc38 */

class SAudioItem1ItemBaseBase {
public:
    ~SAudioItem1ItemBaseBase();
};

class SAudioItem1ItemBase : public SAudioItem1ItemBaseBase {
public:
    ~SAudioItem1ItemBase();
};

SAudioItem1ItemBase::~SAudioItem1ItemBase()
{
}
