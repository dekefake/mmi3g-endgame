/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV14CDmsTxBaseBase=0x09625628 _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN14CDmsTxBaseBaseD2Ev=0x087936d0 _ZTV14CDSyncDetailTr=0x096257e4 _ZN20CPMediaTrackInfoCopyD1Ev=0x08793954 _ZN10CDmsTxBaseD2Ev=0x08793744 _ZN14CDSyncDetailTrD1Ev=0x08793a10 _ZTV17CPDSyncMetaInfoTr=0x096259a4 _ZN9CHBStringD1Ev=0x08077774 _ZN17CPDSyncMetaInfoTrD1Ev=0x08793b30 _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN17SAutoplayPositionD1Ev=0x087944d0 _ZN15SPlayModeFolderD1Ev=0x08794540 _ZN18CPlaylistEntryListC1Ev=0x08774414 _ZN15SPlayModeFolderC1Ev=0x087945cc */
#include "CHBString.h"

#pragma interface

class CDmsTxBase {
public:
    virtual ~CDmsTxBase();

    int m_4[7];
};

class CPMediaTrackInfoCopy {
public:
    ~CPMediaTrackInfoCopy();

    int m_0;
};

class CDSyncDetailTr : public CDmsTxBase {
public:
    virtual ~CDSyncDetailTr();

    CPMediaTrackInfoCopy m_32;
};

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();
};

class CDmsTxBaseBase : public CHBDmsSqlClientListener {
public:
    virtual ~CDmsTxBaseBase();
    void release() __asm__("FUN_087936c0");

    int m_4[6];
};

class CPDSyncMetaInfoTr : public CDmsTxBaseBase {
public:
    virtual ~CPDSyncMetaInfoTr();

    CHBString m_28;
};

class CPlaylistEntryList {
public:
    CPlaylistEntryList();
    ~CPlaylistEntryList();

    int m_0;
};

class SAutoplayPosition {
public:
    ~SAutoplayPosition();

    int m_0[14];
    CHBString m_56;
    CHBString m_60;
    CPlaylistEntryList m_64;
};

class SPlayModeFolder {
public:
    SPlayModeFolder();
    ~SPlayModeFolder();

    int m_0[4];
    CHBString m_16;
    CPlaylistEntryList m_20;
};

CDmsTxBaseBase::~CDmsTxBaseBase()
{
    release();
}

CDSyncDetailTr::~CDSyncDetailTr()
{
}

CPDSyncMetaInfoTr::~CPDSyncMetaInfoTr()
{
}

SAutoplayPosition::~SAutoplayPosition()
{
}

SPlayModeFolder::~SPlayModeFolder()
{
}

SPlayModeFolder::SPlayModeFolder()
{
}
