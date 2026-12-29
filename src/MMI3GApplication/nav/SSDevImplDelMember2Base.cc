/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23SSDevImplDelMember2BaseD1Ev=0x081c42bc _ZN27SSDevImplDelMember2BaseBaseD2Ev=0x081c4264 */

class SSDevImplDelMember2BaseBase {
public:
    ~SSDevImplDelMember2BaseBase();
};

class SSDevImplDelMember2Base : public SSDevImplDelMember2BaseBase {
public:
    ~SSDevImplDelMember2Base();
};

SSDevImplDelMember2Base::~SSDevImplDelMember2Base()
{
}
