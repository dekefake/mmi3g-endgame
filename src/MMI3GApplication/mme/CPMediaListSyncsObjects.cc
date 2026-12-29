/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CPMediaListSyncs=0x09600654 _ZN19CPlaybackDeviceListD1Ev=0x0876e5ac _ZN19CMediaListSyncsDataD1Ev=0x0879ed68 _ZN7SyncJobD1Ev=0x0879ea1c _ZN18CFolderMmeListenerD2Ev=0x08466704 _ZN16CPMediaListSyncsD0Ev=0x087a0870 _ZdlPv=0x0807e414 */

#pragma interface

class CFolderMmeListener {
public:
    virtual ~CFolderMmeListener();

    int m_4[6];
};

class CMediaListSyncsData {
public:
    ~CMediaListSyncsData();

    int m_0;
};

class CPlaybackDeviceList {
public:
    ~CPlaybackDeviceList();

    int m_0;
};

class SyncJob {
public:
    ~SyncJob();

    int m_0;
};

class CPMediaListSyncs : public CFolderMmeListener {
public:
    virtual ~CPMediaListSyncs();
    void setEnabled(int enabled) __asm__("FUN_087a07d4");

private:
    SyncJob m_28;
    int m_32[11];
    CMediaListSyncsData m_76;
    int m_80[15];
    CPlaybackDeviceList m_140;
};

CPMediaListSyncs::~CPMediaListSyncs()
{
    setEnabled(0);
}
