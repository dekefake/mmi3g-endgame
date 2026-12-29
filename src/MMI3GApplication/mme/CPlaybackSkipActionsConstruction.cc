/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CPlaybackSkipActions=0x09505710 _ZN20CPlaybackSkipActionsC2Ev=0x08400f14 */

#pragma interface

class CPlaybackSkipActions {
public:
    CPlaybackSkipActions();
    virtual ~CPlaybackSkipActions();

private:
    int m_4;
};

CPlaybackSkipActions::CPlaybackSkipActions()
{
    m_4 = 0;
}
