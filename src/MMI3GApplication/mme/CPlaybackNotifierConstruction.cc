/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV17CPlaybackNotifier=0x09504038 _ZN21CPlaybackNotifierBaseC2Ev=0x08460018 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN17CPlaybackNotifierC1EP19CPlaybackControllerP16CPlaybackMainFSMPK9CHBString=0x083fc210 */
#include "CHBString.h"

#pragma interface

class CPlaybackController;
class CPlaybackMainFSM;

class CPlaybackNotifierBase {
public:
    CPlaybackNotifierBase();
    virtual ~CPlaybackNotifierBase();

    int m_4[85];
};

class CPlaybackNotifier : public CPlaybackNotifierBase {
public:
    CPlaybackNotifier(CPlaybackController *playbackController, CPlaybackMainFSM *playbackMainFSM, const CHBString *string);
    virtual ~CPlaybackNotifier();

private:
    CPlaybackController *m_344;
    CPlaybackMainFSM *m_348;
    CHBString m_352;
};

CPlaybackNotifier::CPlaybackNotifier(CPlaybackController *playbackController, CPlaybackMainFSM *playbackMainFSM, const CHBString *string)
    : m_344(playbackController), m_348(playbackMainFSM), m_352(*string)
{
}
