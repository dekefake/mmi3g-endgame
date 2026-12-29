/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CDSyncTracksessionsD1Ev=0x087cf620 _ZN20SPlaybackModeSessionC1Ev=0x087cf630 */
#include "CHBString.h"

class CDSyncTracksessions {
public:
    ~CDSyncTracksessions();
};

class SPlaybackModeSession {
public:
    SPlaybackModeSession();

    int m_0[4];
    CHBString m_16;
};

CDSyncTracksessions::~CDSyncTracksessions()
{
}

SPlaybackModeSession::SPlaybackModeSession()
{
}
