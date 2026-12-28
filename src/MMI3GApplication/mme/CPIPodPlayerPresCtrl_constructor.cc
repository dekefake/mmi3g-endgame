/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN32CPMediaPlayerPresCtrlDefaultImplC2EP15CPMMERetryState=0x087ad560 _ZN20CMmePlaybackListenerC2Ev=0x08463170 _ZTV20CPIPodPlayerPresCtrl=0x095f0498 _ZN20CPIPodDetailInfoCtrlC1EP14CPMMEMediaBasePv=0x0878a494 _ZN14SIPodPlayStateC1Ev=0x08784eb4 _ZN16SIPodFolderStateC1Ev=0x08784edc _ZN18CPIPodFolderSearchC1EPv=0x087b5c9c _ZN20CPIPodPlayerPresCtrlC1EP15CPMMERetryStateP14CPMMEMediaBase=0x08784ef0 */
#pragma interface

class CPMMERetryState;
class CPMMEMediaBase;

class CPMediaPlayerPresCtrlDefaultImpl {
public:
    CPMediaPlayerPresCtrlDefaultImpl(CPMMERetryState *retry);
    virtual void vf0();
    virtual void vf1();

protected:
    int m_4[4];
    void *m_player;
    int m_24[2];
};

class CMmePlaybackListener {
public:
    CMmePlaybackListener();
    virtual void playback0();
    virtual void playback1();
    virtual void playback2();

private:
    int m_4[3];
};

class CPIPodFolderSearchListener {
public:
    virtual void folderFound();
};

class CPIPodDetailInfoListener {
public:
    virtual void detailInfo();
};

class CPIPodDetailInfoCtrl {
public:
    CPIPodDetailInfoCtrl(CPMMEMediaBase *media, void *player);
    void *mapper() __asm__("FUN_0878414c");
    void *list() __asm__("FUN_08784190");

private:
    int m_0[(0x468 - 56) / 4];
};

struct SIPodPlayState {
    SIPodPlayState();

    long long m_entryID;
    int m_position;
    int m_isSkipping;
    int m_folder[12];
    int m_entryCount;
    int m_68;
};

struct SIPodFolderState {
    SIPodFolderState();

    int m_folder[12];
    int m_skipState;
};

class CPIPodFolderSearch {
public:
    CPIPodFolderSearch(void *mapper);

private:
    int m_0[(0x608 - 0x4f0) / 4];
};

class CPIPodPlayerPresCtrl : public CPMediaPlayerPresCtrlDefaultImpl,
                             public CMmePlaybackListener,
                             public CPIPodFolderSearchListener,
                             public CPIPodDetailInfoListener {
public:
    CPIPodPlayerPresCtrl(CPMMERetryState *retry, CPMMEMediaBase *media);
    virtual void vf0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();

private:
    CPIPodDetailInfoCtrl m_iPod;
    SIPodPlayState m_state;
    int m_4b0;
    int m_isShufflePending;
    int m_detailInfoState;
    SIPodFolderState m_next;
    CPIPodFolderSearch m_folderSearch;
    int m_pendingOffset;
    int m_isSkipPending;
    int m_skipBuffer;
};

extern CPIPodPlayerPresCtrl *s_iPodPlayer __asm__("d_09a39cc4");
void addDetailInfoListener(void *list, CPIPodDetailInfoListener *listener) __asm__("FUN_08787940");

CPIPodPlayerPresCtrl::CPIPodPlayerPresCtrl(CPMMERetryState *retry, CPMMEMediaBase *media)
    : CPMediaPlayerPresCtrlDefaultImpl(retry), m_iPod(media, m_player), m_4b0(0), m_isShufflePending(0),
      m_detailInfoState(0), m_folderSearch(m_iPod.mapper())
{
    register long long noEntry __asm__("r2") = 0;
    m_pendingOffset = -1;
    m_state.m_entryCount = 0;
    m_next.m_skipState = 0;
    m_state.m_entryID = noEntry;
    m_state.m_position = 0;
    m_state.m_isSkipping = 0;
    s_iPodPlayer = this;
    m_isSkipPending = 0;
    m_skipBuffer = 0;
    addDetailInfoListener(m_iPod.list(), this);
}
