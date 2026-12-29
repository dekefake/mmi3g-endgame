/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV36CPlaybackNotifierMmePlaybackListener=0x0950413c _ZN20CMmePlaybackListenerC2Ev=0x08463170 _ZN36CPlaybackNotifierMmePlaybackListenerC1Ev=0x083fdd88 */

#pragma interface

class CMmePlaybackListener {
public:
    CMmePlaybackListener();
    virtual ~CMmePlaybackListener();
};

class CPlaybackNotifierMmePlaybackListener : public CMmePlaybackListener {
public:
    CPlaybackNotifierMmePlaybackListener();
    virtual ~CPlaybackNotifierMmePlaybackListener();
};

CPlaybackNotifierMmePlaybackListener::CPlaybackNotifierMmePlaybackListener()
{
}
