/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CAudioManagementBaseC2Ev=0x08f8e4ac _ZN20CAudioManagementBaseD2Ev=0x08f8e4c8 _ZN19CMediaStateListenerC2Ev=0x080b44a4 _ZN19CMediaStateListenerD2Ev=0x080b44c8 _ZN18CMediaPlayerClientC2Ev=0x08391a80 _ZN18CMediaPlayerClientD2Ev=0x08391aa4 _ZN16CAudioMediumListC1Ev=0x085d4314 _ZN13CMediaFileMapC1Ev=0x085d72dc _ZN15CMediaFolderMapC1Ev=0x085d7370 _ZTV24CGAudioManagementDevCtrl=0x0958c154 _ZN24CGAudioManagementDevCtrlC1Ev=0x085d7388 */
#pragma interface

class CGAudioManagementDevCtrl;

enum { NO_FILES = -1 };

class CAudioManagementBase {
public:
    CAudioManagementBase();
    virtual ~CAudioManagementBase();
    virtual void slot2(); virtual void slot3(); virtual void slot4(); virtual void slot5(); virtual void slot6();
    virtual void slot7(); virtual void slot8(); virtual void slot9(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15(); virtual void slot16();
    virtual void slot17(); virtual void slot18(); virtual void slot19(); virtual void slot20(); virtual void slot21();
    virtual void slot22(); virtual void slot23(); virtual void slot24(); virtual void slot25(); virtual void slot26();
    virtual void slot27(); virtual void slot28(); virtual void slot29(); virtual void slot30(); virtual void slot31();
    virtual void slot32(); virtual void slot33(); virtual void slot34(); virtual void slot35(); virtual void slot36();
    virtual void slot37(); virtual void slot38(); virtual void slot39(); virtual void slot40(); virtual void slot41();
    virtual void slot42(); virtual void slot43(); virtual void slot44(); virtual void slot45(); virtual void slot46();
    virtual void slot47(); virtual void slot48(); virtual void slot49(); virtual void slot50(); virtual void slot51();
    virtual void slot52(); virtual void slot53(); virtual void slot54(); virtual void slot55(); virtual void slot56();

private:
    int m_data[2];
};

class CMediaStateListener {
public:
    CMediaStateListener();
    virtual ~CMediaStateListener();
    virtual void slot2();

private:
    int m_data[3];
};

class CMediaPlayerClient {
public:
    CMediaPlayerClient();
    virtual ~CMediaPlayerClient();

private:
    int m_data[3];
};

class CMediaPlayerProxy {
public:
    void setNotification(unsigned id, CMediaPlayerClient *client) __asm__("FUN_0839085c");
};

class CAudioMediumList {
public:
    CAudioMediumList();

private:
    int m_data[8];
};

class CMediaFileMap {
public:
    CMediaFileMap();

private:
    int m_data[20];
};

class CMediaFolderMap {
public:
    CMediaFolderMap();

private:
    int m_data[12];
};

extern char emptyText[] __asm__("d_09a31390");
extern const char sAudioManagementDevCtrl[] __asm__("s_0958e458");
extern CGAudioManagementDevCtrl *audioManagementDevCtrl __asm__("d_09a37c78");
CMediaPlayerProxy *connectProxy(const char *name) __asm__("FUN_0839075c");
void *clearMemory(void *to, int value, unsigned size) __asm__("FUN_0804b7cc");

struct CSourceName {
    CSourceName() : m_text(emptyText) {}
    char *m_text;
};

struct CPlayedMedium {
    int m_mediaState;
    int m_oldMediaState;
};

class CGAudioManagementDevCtrl : public CAudioManagementBase, public CMediaStateListener, public CMediaPlayerClient {
public:
    CGAudioManagementDevCtrl();
    CGAudioManagementDevCtrl *instance() __asm__("FUN_085d2264");

private:
    void *m_player;
    CMediaPlayerProxy *m_proxy;
    int m_52;
    CAudioMediumList m_media;
    unsigned char m_activeMedium;
    int m_playbackState;
    int m_loaderState;
    int m_100;
    int m_104;
    int m_108;
    int m_112;
    int m_116;
    CPlayedMedium m_playedMedium;
    int m_128;
    int m_folderId;
    int m_nextFile;
    int m_nextFolder;
    int m_countListedFiles;
    int m_countFiles;
    int m_countReceivedFiles;
    CMediaFileMap m_files;
    CMediaFolderMap m_folders;
    int m_oldStyleFBlock;
    CSourceName m_sourceName;
    int m_status;
    int m_error;
    int m_isInitDelivered;
    int m_isDisconnected;
    int m_308;
    int m_312;
    int m_wasDisconnected;
    int m_isConnected;
};

CGAudioManagementDevCtrl::CGAudioManagementDevCtrl()
    : m_player(0), m_proxy(connectProxy(sAudioManagementDevCtrl)), m_52(0), m_media(), m_activeMedium(0),
      m_playbackState(0), m_loaderState(0), m_100(0), m_104(0), m_108(0), m_112(0), m_116(0), m_playedMedium(),
      m_128(0), m_folderId(0), m_nextFile(0), m_nextFolder(0), m_countListedFiles(0), m_countFiles(NO_FILES),
      m_countReceivedFiles(0), m_files(), m_folders(), m_oldStyleFBlock(0), m_sourceName(), m_status(0),
      m_error(3), m_isInitDelivered(0), m_isDisconnected(1), m_308(0), m_312(0), m_wasDisconnected(0),
      m_isConnected(0)
{
    audioManagementDevCtrl = instance();
    m_proxy->setNotification(0xc0000005, this);
    m_proxy->setNotification(0x80000000, this);
    clearMemory(&m_playedMedium, 0, sizeof m_playedMedium);
}
