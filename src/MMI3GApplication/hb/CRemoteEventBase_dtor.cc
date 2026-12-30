/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CRemoteEventBaseD1Ev=0x0807674c _ZN16CRemoteEventBaseD2Ev=0x08076774 _ZN25CRemoteEventBaseFufObjectD2Ev=0x080766f8 _ZTV16CRemoteEventBase=0x093d52c4 _ZdlPv=0x0807e414 */
#pragma interface

class CRemoteEventBaseFufObject {
public:
    virtual ~CRemoteEventBaseFufObject();
};

class CRemoteEventBase : public CRemoteEventBaseFufObject {
public:
    virtual ~CRemoteEventBase();

private:
    int m_4;
    int m_8;
    int m_12;
};

CRemoteEventBase::~CRemoteEventBase()
{
    m_4 = 0;
    m_12 = 0;
    m_8 = 0;
}
