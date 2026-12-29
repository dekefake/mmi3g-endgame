/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV36CPlaybackNotifierMmePlaybackListener=0x0950413c _ZN20CMmePlaybackListenerD2Ev=0x08463194 _ZN36CPlaybackNotifierMmePlaybackListenerD1Ev=0x083fddac _ZN36CPlaybackNotifierMmePlaybackListenerD0Ev=0x083fddcc _ZdlPv=0x0807e414 */

#pragma interface

class CMmePlaybackListener {
public:
    virtual ~CMmePlaybackListener();
};

class CPlaybackNotifierMmePlaybackListener : public CMmePlaybackListener {
public:
    virtual ~CPlaybackNotifierMmePlaybackListener();
};

CPlaybackNotifierMmePlaybackListener::~CPlaybackNotifierMmePlaybackListener()
{
}
