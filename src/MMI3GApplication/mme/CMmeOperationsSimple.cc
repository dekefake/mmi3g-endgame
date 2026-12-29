/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 .LC0=0x094f9948 .LC1=0x094f99ac .LC2=0x094f99d0 .LC3=0x09502d98 .LC4=0x095049dc .LC5=0x09504a20 .LC6=0x09593484 .LC7=0x095dab44 .LC8=0x095e5f1c .LC9=0x095f0610 .LC10=0x095f3274 .LC11=0x0960d718 .LC12=0x096107f8 .LC13=0x09610818 .LC14=0x09610838 .LC15=0x09610858 .LC16=0x09610878 .LC17=0x09610898 .LC18=0x099715d8 */
#include "CHBString.h"
#include "CHBTrace.h"

class CBrowseResponder;
class CBrowseResponderCount;
class CDSPWorkerReady;
class CGDSPSinkDTCPExchange;
class CGMediaDetectorDevCtrl;
class CGMmeDBIf;
class CGMmeDBImpl;
class CGMmeGlobalOnOffFSM;
class CGMmeGlobalOnOffFSMResult;
class CGMmeGlobalOnOffFSMResult2;
class CGMmeMostDev;
class CGMmePlaybackIf;
class CHBTimer;
class CHBTraceArg;
class CHBTraceCommand;
class CMMEDSyncAutoplay;
class CMMEDSyncAutoplayItem;
class CMediaDeviceList;
class CMmeDevImpl;
class CPDiagDVDTest;
class CPIPodCtrl;
class CPIPodFolderList;
class CPIPodFolderListItem;
class CPIPodFolderListItem2;
class CPIPodPlayerPresCtrl;
class CPMMEMediaRecorderPresCtrl;
class CPMMEPauseState;
class CPMMEPauseStateMember;
class CPMMEPlayerFolderCtrl;
class CPMediaListCtrl;
class CPMediaListCtrlData;
class CPMediaPlayerModel;
class CPlaylistEntry;
class CPlaylistEntryList;
class CRipSyncJobList;
class CSSDevImpl;
class CSyncSourceConnect;
class CSyncSourceEvent;
class SArm;
class SSkipFolderRef;

class CHBTraceCommand {
public:
    void getArg(const CHBTraceArg &arg, CHBString &value) __asm__("FUN_0807c09c");
};

class CHBTraceArg {
public:
};

class CGMediaDetectorDevCtrl {
public:
    bool getArg() __asm__("FUN_083d083c");
    void onTimer() __asm__("FUN_083d0cf8");
    void startWorker() __asm__("FUN_083d0cb0");
};

class CGMmeGlobalOnOffFSM {
public:
    void databaseRestarted(int isLimited) __asm__("FUN_083d5a28");
};

class CGMmeGlobalOnOffFSMResult {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    CGMmeGlobalOnOffFSM *m_4;
};

class CGMmeDBIf {
public:
    void vf18() __asm__("FUN_083d76ac");
    void vf20() __asm__("FUN_083d77c0");
    void vf24() __asm__("FUN_083d7810");

    int m_0[29];
    CGMmeDBImpl *m_116;
};

class CGMmeDBImpl {
public:
    void abortReindex() __asm__("FUN_083d60f4");
    void abortBackup() __asm__("FUN_083d6274");
    void resetToFactory() __asm__("FUN_083d6c18");
};

class SArm {
public:
    int m_0[6];
};

class CRipSyncJobList {
public:
    void clear() __asm__("FUN_083d97d0");
    void doClear(int, SArm &) __asm__("FUN_083d974c");
};

class CBrowseResponderCount {
public:
    int value() const { return m_value; }

    int m_value;
};

class CBrowseResponder {
public:
    void mediaStoreIdInvalid() __asm__("FUN_083f6088");
    void sendError(unsigned id) __asm__("FUN_0845e2fc");

    int m_0[36];
    CBrowseResponderCount m_144;
};

class CGMmePlaybackIf {
public:
    void resetTrackSession() __asm__("FUN_083fd8f0");
    void resetAudioInfo() __asm__("FUN_083fd9a8");
    void sendUpdate(unsigned id) __asm__("FUN_08460808");

    int m_0[88];
    int m_352;
};

class CPDiagDVDTest {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(int);
    virtual void vf14(int);
    virtual void vf18(int);
    virtual void vf1c(int);
    virtual void vf20(int);
    virtual void vf24(int);
    virtual void vf28(int);
    virtual void vf2c(int);
    void abortDVDTest(int reason) __asm__("FUN_085e0958");
};

class CSyncSourceConnect {
public:
    unsigned char source() const __asm__("FUN_08e407c8");
};

class CSSDevImpl {
public:
    void onSrcConnSTARTRESULT(const CSyncSourceEvent &event, const CSyncSourceConnect &property) __asm__("FUN_081c882c");
};

class CMmeDevImpl {
public:
    void vf28(const CSyncSourceEvent &syncSourceEvent, CSyncSourceConnect *syncSourceConnect) __asm__("FUN_0873a580");

    int m_0[32];
    CSSDevImpl m_128;
    int m_132[114];
    char m_588;
    unsigned char m_589;
};

class CPMediaListCtrlData {
public:
    int m_0[5];
    CHBTimer *m_20;
};

class CHBTimer {
public:
    bool operator==(const CHBTimer &other) const __asm__("FUN_080949b0");
    void stop() __asm__("FUN_08094a38");
};

class CPMediaListCtrl {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c(int);
    void vf50(CPMediaListCtrlData *mediaListCtrlData) __asm__("FUN_0876db8c");

    int m_4[54];
    int m_220;
    int m_224[105];
    CHBTimer m_644;
};

class CPMMEMediaRecorderPresCtrl {
public:
    void doTraceInit() __asm__("FUN_08775aec");
};

class CPlaylistEntryList {
public:
    bool traceInit() __asm__("FUN_08776cb8");
};

class CPIPodCtrl {
public:
    void requestChangeFolder(const void *folder) __asm__("FUN_0878a61c");
};

class CPIPodPlayerPresCtrl {
public:
    void vf3c(const void *value) __asm__("FUN_087845e0");

    int m_0[2];
    CPMediaPlayerModel *m_8;
    int m_12[11];
    CPIPodCtrl m_56;
};

class CPMediaPlayerModel {
public:
    void notifyChanged(unsigned event) __asm__("FUN_091832a8");
};

class CPIPodFolderList {
public:
    void publishEntryCount(int count) __asm__("FUN_08787ea4");

    int m_0[8];
    CPIPodFolderListItem2 *m_32;
    int m_36;
    CPIPodFolderListItem *m_40;
    int m_44[50];
    int m_244;
};

class CPIPodFolderListItem {
public:
    int m_0;
    int m_4;
};

class CPIPodFolderListItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c(int);
};

class CPMMEPauseStateMember {
public:
    void doReset() __asm__("FUN_087b0830");
};

class CPMMEPauseState {
public:
    void reset() __asm__("FUN_087b086c");

    int m_0[17];
    CPMMEPauseStateMember m_68;
};

class SSkipFolderRef {
public:
    void info() __asm__("FUN_087b5b54");

    int m_0[37];
    int m_148;
    int m_152;
    int m_156;
    int m_160;
};

class CPlaylistEntry {
public:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class CPMMEPlayerFolderCtrl {
public:
    void traceTrack(const CPlaylistEntry &entry) __asm__("FUN_087b9880");
};

class CMMEDSyncAutoplay {
public:
    void notifyFailed() __asm__("FUN_087d0b78");
    void cancel() __asm__("FUN_087d0dc8");
    void doNotifyFailed() __asm__("FUN_087d0abc");

    int m_0[5];
    CMMEDSyncAutoplayItem *m_20;
    int m_24[16];
    int m_88;
};

class CMMEDSyncAutoplayItem {
public:
    virtual void vf00(int, void *);
};

class CMediaDeviceList {
public:
    void clear() __asm__("FUN_08928590");
    void doClear(int, SArm &) __asm__("FUN_0892850c");
};

class CGDSPSinkDTCPExchange {
public:
    void processWorkerReady(const CDSPWorkerReady &event) __asm__("FUN_08fe6740");

    int m_0[20];
    CGMmeMostDev *m_80;
};

class CGMmeMostDev {
public:
    void resumeDevice() __asm__("FUN_08fe602c");
};

class CGMmeGlobalOnOffFSMResult2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();

    CGMmeGlobalOnOffFSM *m_4;
};

void *hbMemset(SArm *, int, unsigned) __asm__("FUN_0804b7cc");
CGMmeGlobalOnOffFSMResult2 *doDatabaseRestarted(const int &) __asm__("FUN_083d59f0");
const char *entryTypeName(int) __asm__("FUN_09077b74");
extern CPMMEMediaRecorderPresCtrl *recorderPresCtrl __asm__("d_09a39b38");
extern CHBString s_mediaDetectorDevCtrlValue3 __asm__("d_09cd9fa8");
extern CHBTraceArg s_mediaDetectorDevCtrlValue2 __asm__("d_09cd9fc8");
extern CHBTraceCommand s_mediaDetectorDevCtrlValue __asm__("d_09cd9fd8");
extern CHBTraceInfo traceMediaDetectorDevCtrl __asm__("d_09cda024");
extern CHBTraceInfo traceRequest __asm__("d_09cda270");
extern CHBTraceInfo traceUpdateBrowse __asm__("d_09cdae58");
extern CHBTraceInfo traceCGMmePlaybackIfUpdatePlayback __asm__("d_09cdb398");
extern CHBTraceInfo traceDiagDVDTest __asm__("d_09ce1d7c");
extern CHBTraceInfo traceMmeDevImpl __asm__("d_09cf6838");
extern CHBTraceInfo traceMediaListCtrl __asm__("d_09cf77d4");
extern CHBTraceInfo tracePlaylistEntryList __asm__("d_09cf7d2c");
extern CHBTraceInfo traceIPodPlayerPresCtrl __asm__("d_09cf8830");
extern CHBTraceInfo traceIPodFolderList __asm__("d_09cf8914");
extern CHBTraceInfo traceMMEPauseState __asm__("d_09cf9ab8");
extern CHBTraceInfo traceSkipFolderRef __asm__("d_09cf9d50");
extern CHBTraceInfo traceCPMMEPlayerFolderCtrlPrintFile __asm__("d_09cf9ec8");
extern CHBTraceInfo traceMMEDSyncAutoplay __asm__("d_09cfa45c");
extern CHBTraceInfo traceMMEDSyncAutoplay2 __asm__("d_09cfa48c");
extern CHBTraceInfo traceDSPSinkDTCPExchange __asm__("d_09d7cd00");

bool CGMediaDetectorDevCtrl::getArg()
{
    CHBString text;
    s_mediaDetectorDevCtrlValue.getArg(s_mediaDetectorDevCtrlValue2, text);
    s_mediaDetectorDevCtrlValue3.operator=(text);
    return false;
}

void CGMediaDetectorDevCtrl::onTimer()
{
    CHBTrace trace(&traceMediaDetectorDevCtrl);
    startWorker();
}

void CGMmeGlobalOnOffFSM::databaseRestarted(int isLimited)
{
    CGMmeGlobalOnOffFSMResult2 *object = doDatabaseRestarted(isLimited);
    if (object) {
        object->m_4 = this;
        object->vf0c();
    }
}

void CGMmeDBIf::vf18()
{
    CHBTrace trace(&traceRequest);
    trace.info("MmeDB << request AbortReindexDB()");
    m_116->abortReindex();
}

void CGMmeDBIf::vf20()
{
    CHBTrace trace(&traceRequest);
    trace.info("MmeDB << request AbortBackupDB()");
    m_116->abortBackup();
}

void CGMmeDBIf::vf24()
{
    CHBTrace trace(&traceRequest);
    trace.info("MmeDB << request ResetToFactory()");
    m_116->resetToFactory();
}

void CRipSyncJobList::clear()
{
    SArm arm;
    hbMemset(&arm, 0, 24);
    doClear(0, arm);
}

void CBrowseResponder::mediaStoreIdInvalid()
{
    CHBTrace trace(&traceUpdateBrowse);
    trace.info("Zone[%s] >> BrowseMediaStoreId=INVALID", m_144.value() + 17);
    sendError(-1073741824);
}

void CGMmePlaybackIf::resetTrackSession()
{
    CHBTrace trace(&traceCGMmePlaybackIfUpdatePlayback);
    trace.info("Zone[%s] >> TrackSessionId=INVALID", m_352 + 17);
    sendUpdate(-1073741816);
}

void CGMmePlaybackIf::resetAudioInfo()
{
    CHBTrace trace(&traceCGMmePlaybackIfUpdatePlayback);
    trace.info("Zone[%s] >> AudioInfo=INVALID", m_352 + 17);
    sendUpdate(-1073741811);
}

void CPDiagDVDTest::abortDVDTest(int reason)
{
    CHBTrace trace(&traceDiagDVDTest);
    trace.info("DiagDVDTest: stop the test with code  %d", reason);
    vf2c((unsigned short)reason);
    vf10(0);
    vf14(0);
    vf18(0);
    vf1c(0);
    vf20(0);
    vf24(0);
    vf28(0);
}

void CMmeDevImpl::vf28(const CSyncSourceEvent &syncSourceEvent, CSyncSourceConnect *syncSourceConnect)
{
    CHBTrace trace(&traceMmeDevImpl);
    if (trace.isEnabled(64))
        trace.debug("CMmeDevImpl::onSourceConnectSTARTRESULT(): SinkNr %d.", syncSourceConnect->source());
    m_589 = syncSourceConnect->source();
    m_128.onSrcConnSTARTRESULT(syncSourceEvent, *syncSourceConnect);
}

void CPMediaListCtrl::vf50(CPMediaListCtrlData *mediaListCtrlData)
{
    if (mediaListCtrlData->m_20->operator==(m_644) && !m_220) {
        CHBTrace trace(&traceMediaListCtrl);
        trace.info("[Medialist] THE MEDIALIST IS NOW STABLE.");
        m_644.stop();
        vf1c(1);
    }
}

bool CPlaylistEntryList::traceInit()
{
    CHBTrace trace(&tracePlaylistEntryList);
    if (recorderPresCtrl)
        recorderPresCtrl->doTraceInit();
    return false;
}

void CPIPodPlayerPresCtrl::vf3c(const void *value)
{
    CHBTrace trace(&traceIPodPlayerPresCtrl);
    trace.info("[iPodPresCtrl] requestChangeFolder");
    m_8->notifyChanged(-1073741815);
    m_8->notifyChanged(-1073741819);
    m_56.requestChangeFolder(value);
}

void CPIPodFolderList::publishEntryCount(int count)
{
    CHBTrace trace(&traceIPodFolderList);
    if (!m_40->m_4) {
        trace.info("[IPod-LH] List size is %d (old was %d)", count, m_244);
        CPIPodFolderListItem2 *iPodFolderListItem2 = m_32;
        m_244 = count;
        iPodFolderListItem2->vf1c(count);
    }
}

void CPMMEPauseState::reset()
{
    CHBTrace trace(&traceMMEPauseState);
    m_68.doReset();
}

void SSkipFolderRef::info()
{
    CHBTrace trace(&traceSkipFolderRef);
    if (m_160 == 2) {
        trace.info("[IPodSkipFolder] Exploring session finished.");
        m_160 = 0;
        m_156 = 0;
        m_152 = 0;
        m_148 = 0;
    }
}

void CPMMEPlayerFolderCtrl::traceTrack(const CPlaylistEntry &entry)
{
    CHBTrace trace(&traceCPMMEPlayerFolderCtrlPrintFile);
    if (trace.isEnabled(8)) {
        trace.info("[folderctrl] entryID    : %lld", entry.m_0, entry.m_4);
        if (trace.isEnabled(64))
            trace.debug("[folderctrl] Filename   : %s", entry.m_8 + 17);
        if (trace.isEnabled(64))
            trace.debug("[folderctrl] Titlename  : %s", entry.m_12 + 17);
        if (trace.isEnabled(64))
            trace.debug("[folderctrl] ContentType: %s", entryTypeName(entry.m_16));
        trace.info("[folderctrl] secLength  : %d", entry.m_20);
        trace.info("[folderctrl] track flags: %d", entry.m_24);
    }
}

void CMMEDSyncAutoplay::notifyFailed()
{
    CHBTrace trace(&traceMMEDSyncAutoplay);
    CMMEDSyncAutoplayItem *object = m_20;
    doNotifyFailed();
    if (object)
        object->vf00(0, &m_88);
}

void CMMEDSyncAutoplay::cancel()
{
    CHBTrace trace(&traceMMEDSyncAutoplay2);
    doNotifyFailed();
}

void CMediaDeviceList::clear()
{
    SArm arm;
    hbMemset(&arm, 0, 24);
    doClear(0, arm);
}

void CGDSPSinkDTCPExchange::processWorkerReady(const CDSPWorkerReady &event)
{
    CHBTrace trace(&traceDSPSinkDTCPExchange);
    trace.info("[mmeMostDev] processEvent(workerThreadReady) --> call mDevImpl.updateInitialized()");
    m_80->resumeDevice();
}
