/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16CExploreItemListD1Ev=0x083f0864 _ZN15CExploreSessionC1Ev=0x083f08bc _ZN20SPlaybackModeSessionC1Ev=0x087cf630 */
#include "CHBString.h"

class CExploreSessionList {
public:
    void clear() __asm__("FUN_083f1dc8");
};

class CExploreItemList {
public:
    ~CExploreItemList();

    int m_pad[15];
};

class CExploreSession {
public:
    CExploreSession();

    int m_pad[8];
    CExploreItemList m_exploreItemList;
};

class CPlaybackModeSessionList {
public:
    void clear() __asm__("FUN_087cf900");
};

class SPlaybackModeSession {
public:
    SPlaybackModeSession();

    int m_pad[4];
    CHBString m_string;
};

void resize(CExploreSessionList *, int, CExploreSession *) __asm__("FUN_083f1d48");
void resize2(CPlaybackModeSessionList *, int, SPlaybackModeSession *) __asm__("FUN_087cf880");

void CExploreSessionList::clear()
{
    CExploreSession exploreSession;
    resize(this, 0, &exploreSession);
}

void CPlaybackModeSessionList::clear()
{
    SPlaybackModeSession playbackModeSession;
    resize2(this, 0, &playbackModeSession);
}
