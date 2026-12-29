/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15SAudioItem1ItemD1Ev=0x0807cc68 _ZN19SAudioItem1ItemBaseD2Ev=0x0807cc50 */

class SAudioItem1ItemBase {
public:
    ~SAudioItem1ItemBase();
};

class SAudioItem1Item : public SAudioItem1ItemBase {
public:
    ~SAudioItem1Item();
};

SAudioItem1Item::~SAudioItem1Item()
{
}
