/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CSGMapAppRequestDataD1Ev=0x0816ad6c _ZN20SNavListItem10MemberD1Ev=0x08569c90 _ZN24CMapPresLocationsMemberCD1Ev=0x08569ce8 */

struct SNavListItem10Member {
    ~SNavListItem10Member();
    int m_0;
};

struct CSGMapAppRequestData {
    ~CSGMapAppRequestData();
    int m_0;
};

struct CMapPresLocationsMemberC {
    ~CMapPresLocationsMemberC();
    CSGMapAppRequestData m_0;
    int m_pad1[10];
    SNavListItem10Member m_44;
};

CMapPresLocationsMemberC::~CMapPresLocationsMemberC()
{
}
