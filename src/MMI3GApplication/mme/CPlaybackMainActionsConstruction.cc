/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CPlaybackMainActions=0x09505c60 _ZN20CPlaybackMainActionsC2Ev=0x08402fd8 */

#pragma interface

class CPlaybackMainActions {
public:
    CPlaybackMainActions();
    virtual ~CPlaybackMainActions();

private:
    int m_4;
};

CPlaybackMainActions::CPlaybackMainActions()
{
    m_4 = 0;
}
