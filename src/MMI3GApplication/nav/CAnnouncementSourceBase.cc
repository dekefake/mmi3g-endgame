/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CAnnouncementSourceBaseC1Ev=0x082f91e8 _ZN30CAnnouncementSourceBaseMember4C1Ev=0x082f91d4 _ZTV23CAnnouncementSourceBase=0x0947f990 */

#pragma interface

struct CAnnouncementSourceBaseMember4 {
    CAnnouncementSourceBaseMember4();
    int m_0;
    int m_4;
};

class CAnnouncementSourceBase {
public:
    CAnnouncementSourceBase();
    virtual void vf0();

private:
    CAnnouncementSourceBaseMember4 m_4;
};

CAnnouncementSourceBase::CAnnouncementSourceBase()
{
}

CAnnouncementSourceBaseMember4::CAnnouncementSourceBaseMember4()
    : m_0(0), m_4(0)
{
}
