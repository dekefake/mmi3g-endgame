/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CPlaybackMainActions=0x09505c60 _ZN20CPlaybackMainActionsD1Ev=0x08403010 _ZN20CPlaybackMainActionsD0Ev=0x0840302c _ZdlPv=0x0807e414 */

#pragma interface

class CPlaybackMainActions {
public:
    virtual ~CPlaybackMainActions();

private:
    int m_4;
};

CPlaybackMainActions::~CPlaybackMainActions()
{
    m_4 = 0;
}
