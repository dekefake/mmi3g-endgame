/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19SSDevImplDelMember2D1Ev=0x081c42d4 _ZN23SSDevImplDelMember2BaseD2Ev=0x081c42bc */

class SSDevImplDelMember2Base {
public:
    ~SSDevImplDelMember2Base();
};

class SSDevImplDelMember2 : public SSDevImplDelMember2Base {
public:
    ~SSDevImplDelMember2();
};

SSDevImplDelMember2::~SSDevImplDelMember2()
{
}
