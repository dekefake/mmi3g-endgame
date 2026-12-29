/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CMMEDSyncAutoplayData=0x096272f0 _ZN25CMMEDSyncAutoplayDataDataD1Ev=0x087d008c _ZN23CHBDmsSqlClientListenerD2Ev=0x08f5b1f4 _ZN21CMMEDSyncAutoplayDataD1Ev=0x087d126c _ZN21CMMEDSyncAutoplayDataD0Ev=0x087d13cc _ZdlPv=0x0807e414 _ZTV17CMMEDSyncAutoplay=0x096272dc _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN24CFolderMediaSyncListenerD2Ev=0x0918de38 _ZN17CMMEDSyncAutoplayD0Ev=0x087d12a8 */

#pragma interface

class CMMEDSyncAutoplay;

class CFolderMediaSync {
public:
    void removeListener(CMMEDSyncAutoplay *listener) __asm__("FUN_0918d6cc");
};

class CFolderMediaSyncListener {
public:
    virtual ~CFolderMediaSyncListener();

    int m_4[3];
};

class CHBDmsSqlClientListener {
public:
    virtual ~CHBDmsSqlClientListener();

    int m_4;
};

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    int m_0;
};

class CMMEDSyncAutoplayDataData {
public:
    ~CMMEDSyncAutoplayDataData();

    int m_0;
};

class CMMEDSyncAutoplayData : public CHBDmsSqlClientListener {
public:
    virtual ~CMMEDSyncAutoplayData();
    void release() __asm__("FUN_087d0a28");

    CMMEDSyncAutoplayDataData m_8;
};

class CMMEDSyncAutoplay : public CFolderMediaSyncListener {
public:
    virtual ~CMMEDSyncAutoplay();
    void cancel() __asm__("FUN_087d0dc8");

    CFolderMediaSync *m_16;
    int m_20[2];
    CMMEDSyncAutoplayData m_28;
    int m_40[12];
    CPlaylistEntryList m_88;
};

CMMEDSyncAutoplayData::~CMMEDSyncAutoplayData()
{
    release();
}

CMMEDSyncAutoplay::~CMMEDSyncAutoplay()
{
    m_16->removeListener(this);
    cancel();
}
