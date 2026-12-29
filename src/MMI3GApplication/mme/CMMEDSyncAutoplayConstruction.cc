/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CMMEDSyncAutoplay=0x096272dc _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN21CMMEDSyncAutoplayDataD1Ev=0x087d126c _ZN24CFolderMediaSyncListenerD2Ev=0x0918de38 _ZN17CMMEDSyncAutoplayD1Ev=0x087d1304 */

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

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

    int m_0;
};

class CMMEDSyncAutoplayData {
public:
    ~CMMEDSyncAutoplayData();

    int m_0;
};

class CMMEDSyncAutoplay : public CFolderMediaSyncListener {
public:
    virtual ~CMMEDSyncAutoplay();
    void cancel() __asm__("FUN_087d0dc8");

private:
    CFolderMediaSync *m_16;
    int m_20[2];
    CMMEDSyncAutoplayData m_28;
    int m_32[14];
    CPlaylistEntryList m_88;
};

CMMEDSyncAutoplay::~CMMEDSyncAutoplay()
{
    m_16->removeListener(this);
    cancel();
}
