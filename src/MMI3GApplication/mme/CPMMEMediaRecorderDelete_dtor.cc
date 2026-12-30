/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CPMMEBaseDBLCtrl9stopQueryERP15CMediaResultSet=0x0879cea0 _ZN16CPMMEBaseDBLCtrlD2Ev=0x087d2f78 _ZN18CPlaylistEntryListD1Ev=0x08776d68 _ZN19CHydraContainerListD1Ev=0x080afab8 _ZN24CPMMEMediaRecorderDeleteD1Ev=0x087a31f0 _ZTV24CPMMEMediaRecorderDelete=0x096020b4 */
#pragma interface

class CMediaResultSet;

class CDSyncSubCtrl {
public:
    virtual ~CDSyncSubCtrl();
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};

class CMmeDvdListener {
public:
    virtual ~CMmeDvdListener();
    virtual void onDvd();

private:
    int m_4[3];
};

class CMmeQueryListener {
public:
    virtual ~CMmeQueryListener();
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
};

class CSPHMedialistNotificationListener {
public:
    virtual ~CSPHMedialistNotificationListener();

private:
    int m_4[3];
};

class CPMMEBaseDBLCtrl : public CDSyncSubCtrl, public CMmeDvdListener, public CMmeQueryListener, public CSPHMedialistNotificationListener {
public:
    virtual ~CPMMEBaseDBLCtrl();
    void stopQuery(CMediaResultSet *&query);

private:
    int m_40[88];
};

class CPlaylistEntryList {
public:
    ~CPlaylistEntryList();

private:
    int m_0[4];
};

class CHydraContainerList {
public:
    ~CHydraContainerList();

private:
    int m_0[4];
};

class CPMMEMediaRecorderDelete : public CPMMEBaseDBLCtrl {
public:
    virtual ~CPMMEMediaRecorderDelete();

private:
    CMediaResultSet *m_files;
    CMediaResultSet *m_folders;
    int m_400[12];
    CHydraContainerList m_containers;
    int m_464[4];
    CPlaylistEntryList m_entries;
};

CPMMEMediaRecorderDelete::~CPMMEMediaRecorderDelete()
{
    stopQuery(m_files);
    stopQuery(m_folders);
}
