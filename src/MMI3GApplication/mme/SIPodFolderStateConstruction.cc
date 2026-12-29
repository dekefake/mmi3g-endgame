/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN14SIPodPlayStateC1Ev=0x08784eb4 _ZN18CPlaylistEntryListC2Ev=0x08774414 _ZN16SIPodFolderStateC1Ev=0x08784edc */
#include "CHBString.h"

class CPlaylistEntryList {
public:
    CPlaylistEntryList();

    int m_0;
};

class SIPodFolderState : public CPlaylistEntryList {
public:
    SIPodFolderState();
};

class SIPodPlayState {
public:
    SIPodPlayState();

    int m_0[4];
    CPlaylistEntryList m_16;
    int m_20[9];
    CHBString m_56;
    CHBString m_60;
};

SIPodPlayState::SIPodPlayState()
{
}

SIPodFolderState::SIPodFolderState()
{
}
