/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CPlaybackSkipActions=0x09505710 _ZN20CPlaybackSkipActionsD1Ev=0x08400f4c _ZN20CPlaybackSkipActionsD0Ev=0x08400f68 _ZdlPv=0x0807e414 */

#pragma interface

class CPlaybackSkipActions {
public:
    virtual ~CPlaybackSkipActions();

private:
    int m_4;
};

CPlaybackSkipActions::~CPlaybackSkipActions()
{
    m_4 = 0;
}
