/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CPlaylistEntryC1Ev=0x09077a40 _ZN17CFolderEntryCacheC1Ev=0x087b780c _ZN14CPlaylistEntryD1Ev=0x087743ec _ZN9CHBStringD1Ev=0x08077774 _ZN17CFolderEntryCacheD1Ev=0x087b782c _ZN17CFolderDetailInfoD1Ev=0x087b7880 _ZN12CPIPodInner3C1Ev=0x087b8a6c _ZN18CPlaylistEntryListD2Ev=0x08776d68 _ZN20CFolderTrackCountersD1Ev=0x087b9b24 _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN15CFolderRowCacheD1Ev=0x087b9b4c _ZN19CFolderPendingStateD1Ev=0x087b9b80 _ZN18CPlaylistEntryListC2Ev=0x08774414 _ZN16CFolderTrackPathC1Ev=0x087b9ba8 _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN17CFolderSourceInfoC1Ev=0x087b9bcc _ZN11CPIPodPair3D1Ev=0x087ba7c0 _ZN9CPIPodKeyD1Ev=0x087bce34 _ZN20CFolderSelectionBaseD2Ev=0x087bcf2c _ZN16CFolderSelectionD1Ev=0x087bcf44 _ZTV15CFolderModeCtrl=0x096139c4 _ZN19CFolderModeCtrlDataC1Ev=0x087bd2dc _ZN15CFolderModeCtrlC1EP21CPMMEPlayerFolderCtrli=0x087bd2f4 _ZN14CPIPodSortBCmpC1ERKS_=0x087bd320 _ZN14CPIPodSortCCmpC1ERKS_=0x087bf24c */
#include "CHBString.h"

#pragma interface

class CPMMEPlayerFolderCtrl;

class CFolderDetailInfo {
public:
    ~CFolderDetailInfo();

    int m_0[2];
    CHBString m_8;
    int m_12;
    CHBString m_16;
    int m_20[4];
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CHBString m_56;
    CHBString m_60;
};

class CPlaylistEntry {
public:
    CPlaylistEntry();
    ~CPlaylistEntry();

    int m_0;
};

class CFolderEntryCache {
public:
    CFolderEntryCache();
    ~CFolderEntryCache();

    int m_0[2];
    CHBString m_8;
    CPlaylistEntry m_12;
};

class CFolderModeCtrlData {
public:
    CFolderModeCtrlData();

    int m_0;
};

class CFolderModeCtrl {
public:
    CFolderModeCtrl(CPMMEPlayerFolderCtrl *mmePlayerFolderCtrl, int value);
    virtual ~CFolderModeCtrl();

    CPMMEPlayerFolderCtrl *m_4;
    CFolderModeCtrlData m_8;
    int m_12[9];
    int m_48;
};

class CPlaylistEntryList {
public:
    CPlaylistEntryList();
    ~CPlaylistEntryList();

    int m_0;
};

class CFolderPendingState {
public:
    ~CFolderPendingState();

    CPlaylistEntryList m_0;
    int m_4[10];
    CPlaylistEntryList m_44;
};

class CFolderRowCache {
public:
    ~CFolderRowCache();

    int m_0[14];
    CHBString m_56;
    CHBString m_60;
    CPlaylistEntryList m_64;
};

class CFolderSelectionBase {
public:
    ~CFolderSelectionBase();

    int m_0;
};

class CFolderSelection : public CFolderSelectionBase {
public:
    ~CFolderSelection();
};

class CFolderSourceInfo {
public:
    CFolderSourceInfo();

    int m_0[14];
    CHBString m_56;
    CHBString m_60;
    CPlaylistEntryList m_64;
};

class CFolderTrackCounters : public CPlaylistEntryList {
public:
    ~CFolderTrackCounters();

    int m_4[9];
    CHBString m_40;
};

class CFolderTrackPath : public CPlaylistEntryList {
public:
    CFolderTrackPath();

    int m_4[9];
    CHBString m_40;
};

class CPIPodInner3 {
public:
    CPIPodInner3();

    int m_0[4];
    CHBString m_16;
};

class CPIPodKey {
public:
    ~CPIPodKey();
};

class CPIPodPair3 {
public:
    ~CPIPodPair3();

    int m_0[6];
    CHBString m_24;
};

class CPIPodSortBCmp {
public:
    CPIPodSortBCmp(const CPIPodSortBCmp &other);
};

class CPIPodSortCCmp {
public:
    CPIPodSortCCmp(const CPIPodSortCCmp &other);
};

CFolderEntryCache::CFolderEntryCache()
{
}

CFolderEntryCache::~CFolderEntryCache()
{
}

CFolderDetailInfo::~CFolderDetailInfo()
{
}

CPIPodInner3::CPIPodInner3()
{
}

CFolderTrackCounters::~CFolderTrackCounters()
{
}

CFolderRowCache::~CFolderRowCache()
{
}

CFolderPendingState::~CFolderPendingState()
{
}

CFolderTrackPath::CFolderTrackPath()
{
}

CFolderSourceInfo::CFolderSourceInfo()
{
}

CPIPodPair3::~CPIPodPair3()
{
}

CPIPodKey::~CPIPodKey()
{
}

CFolderSelection::~CFolderSelection()
{
}

CFolderModeCtrl::CFolderModeCtrl(CPMMEPlayerFolderCtrl *mmePlayerFolderCtrl, int value)
    : m_4(mmePlayerFolderCtrl), m_48(0)
{
}

CPIPodSortBCmp::CPIPodSortBCmp(const CPIPodSortBCmp &other)
{
}

CPIPodSortCCmp::CPIPodSortCCmp(const CPIPodSortCCmp &other)
{
}
