/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBString.h"
#include "CHBTrace.h"

class CGMmePlaybackImpl;
class CGMmePlaybackMainFSM;
class CVideoSettings;

class CGMmePlaybackIf {
public:
    void sendUpdate(unsigned) __asm__("FUN_08460808");
    void requestPlayback(const int &mODE) __asm__("FUN_083fc2d4");
    void requestPlayback2() __asm__("FUN_083fc348");
    void requestPlayback3() __asm__("FUN_083fc3a0");
    void requestPlayback4() __asm__("FUN_083fc3f8");
    void requestPlayback5(const int &playOrder) __asm__("FUN_083fc6c8");
    void requestPlayback6(const int &repeatMode) __asm__("FUN_083fc73c");
    void requestPlayback7(const int &scanMode) __asm__("FUN_083fc7b0");
    void requestPlayback8() __asm__("FUN_083fc824");
    void requestPlayback9(const int &autoPlay) __asm__("FUN_083fc870");
    void requestPlayback10() __asm__("FUN_083fc8d4");
    void requestPlayback11(const unsigned &cOMMAND) __asm__("FUN_083fcbac");
    void requestPlayback12(const int &mODE, CVideoSettings *videoSettings) __asm__("FUN_083fcd6c");
    void requestPlayback13(CHBString *bOOKMARK) __asm__("FUN_083fcde8");
    void resetPlayState() __asm__("FUN_083fd838");
    void resetTimeInfo() __asm__("FUN_083fd894");
    void resetSkipPreview() __asm__("FUN_083fda04");

    int m_pad[86];
    CGMmePlaybackImpl *m_mmePlaybackImpl;
    CGMmePlaybackMainFSM *m_mmePlaybackMainFSM;
    CHBString m_string;
};

class CGMmePlaybackImpl {
public:
    void createBookmark(CHBString *) __asm__("FUN_083f93b8");
    void pressButton(const unsigned &) __asm__("FUN_083f97c4");
    void setVideoProperties(const int &, CVideoSettings &) __asm__("FUN_083f9a50");
    void setRandomMode(const int &) __asm__("FUN_083f9ba8");
    void setRepeatMode(const int &) __asm__("FUN_083f9e0c");
    void setPlayMode(const int &) __asm__("FUN_083f9ecc");
    void setScanMode(const int &) __asm__("FUN_083f9fac");
    void requestAutoPause(int) __asm__("FUN_083fa2e8");
};

class CGMmePlaybackMainFSM {
public:
    void continuePlay() __asm__("FUN_08403c4c");
    void trigger3() __asm__("FUN_08404c78");
    void trigger2() __asm__("FUN_08404e94");
    void trigger() __asm__("FUN_08406a68");
};

extern const CHBTraceInfo traceUpdatePreview __asm__("d_09cdb380");
extern const CHBTraceInfo traceUpdatePos __asm__("d_09cdb38c");
extern const CHBTraceInfo traceUpdatePlayback __asm__("d_09cdb398");
extern const CHBTraceInfo traceRequestPlayback __asm__("d_09cdb3c8");
extern const char sZoneRequestMODE[] __asm__("s_09504158");
extern const char sZoneRequestPLAY[] __asm__("s_09504174");
extern const char sZoneRequestPAUSE[] __asm__("s_09504190");
extern const char sZoneRequestSTOP[] __asm__("s_095041ac");
extern const char sZoneRequestSETPlayOrder[] __asm__("s_095042bc");
extern const char sZoneRequestSETRepeatMode[] __asm__("s_095042e4");
extern const char sZoneRequestSETScanMode[] __asm__("s_0950430c");
extern const char sZoneRequestSHUFFLE[] __asm__("s_09504330");
extern const char sZoneRequestSETAutoPlay[] __asm__("s_0950434c");
extern const char sZoneRequestCONTINUE[] __asm__("s_09504370");
extern const char sZoneRequestCOMMAND[] __asm__("s_095044a4");
extern const char sZoneRequestSETDISPLAYMODE[] __asm__("s_09504544");
extern const char sZoneRequestCREATEBOOKMARK[] __asm__("s_0950456c");
extern const char sZonePlayStateINVALID[] __asm__("s_09504998");
extern const char sZonePlayPositionINVALID[] __asm__("s_095049b8");
extern const char sZoneSkipPreviewINVALID[] __asm__("s_09504a40");

const char *playModeName(int) __asm__("FUN_08f754cc");
const char *playOrderName(int) __asm__("FUN_08f755b4");
const char *repeatModeName(int) __asm__("FUN_08f75614");
const char *scanModeName(int) __asm__("FUN_08f75668");
const char *dvdCommandName(unsigned) __asm__("FUN_08f757c8");
int handle(int) __asm__("FUN_08f75c90");

void CGMmePlaybackIf::requestPlayback(const int &mODE)
{
    CHBTrace trace(&traceRequestPlayback);
    trace.info(sZoneRequestMODE, m_string.c_str(), playModeName(mODE));
    m_mmePlaybackImpl->setPlayMode(mODE);
}

void CGMmePlaybackIf::requestPlayback2()
{
    CHBTrace trace(&traceRequestPlayback);
    trace.info(sZoneRequestPLAY, m_string.c_str());
    m_mmePlaybackMainFSM->trigger();
}

void CGMmePlaybackIf::requestPlayback3()
{
    CHBTrace trace(&traceRequestPlayback);
    trace.info(sZoneRequestPAUSE, m_string.c_str());
    m_mmePlaybackMainFSM->trigger2();
}

void CGMmePlaybackIf::requestPlayback4()
{
    CHBTrace trace(&traceRequestPlayback);
    trace.info(sZoneRequestSTOP, m_string.c_str());
    m_mmePlaybackMainFSM->trigger3();
}

void CGMmePlaybackIf::requestPlayback5(const int &playOrder)
{
    CHBTrace trace(&traceRequestPlayback);
    trace.info(sZoneRequestSETPlayOrder, m_string.c_str(), playOrderName(playOrder));
    m_mmePlaybackImpl->setRandomMode(playOrder);
}

void CGMmePlaybackIf::requestPlayback6(const int &repeatMode)
{
    CHBTrace trace(&traceRequestPlayback);
    trace.info(sZoneRequestSETRepeatMode, m_string.c_str(), repeatModeName(repeatMode));
    m_mmePlaybackImpl->setRepeatMode(repeatMode);
}

void CGMmePlaybackIf::requestPlayback7(const int &scanMode)
{
    CHBTrace trace(&traceRequestPlayback);
    trace.info(sZoneRequestSETScanMode, m_string.c_str(), scanModeName(scanMode));
    m_mmePlaybackImpl->setScanMode(scanMode);
}

void CGMmePlaybackIf::requestPlayback8()
{
    CHBTrace trace(&traceRequestPlayback);
    trace.info(sZoneRequestSHUFFLE, m_string.c_str());
}

void CGMmePlaybackIf::requestPlayback9(const int &autoPlay)
{
    CHBTrace trace(&traceRequestPlayback);
    trace.info(sZoneRequestSETAutoPlay, m_string.c_str(), autoPlay);
    m_mmePlaybackImpl->requestAutoPause(autoPlay);
}

void CGMmePlaybackIf::requestPlayback10()
{
    CHBTrace trace(&traceRequestPlayback);
    trace.info(sZoneRequestCONTINUE, m_string.c_str());
    m_mmePlaybackMainFSM->continuePlay();
}

void CGMmePlaybackIf::requestPlayback11(const unsigned &cOMMAND)
{
    CHBTrace trace(&traceRequestPlayback);
    trace.info(sZoneRequestCOMMAND, m_string.c_str(), dvdCommandName(cOMMAND));
    m_mmePlaybackImpl->pressButton(cOMMAND);
}

void CGMmePlaybackIf::requestPlayback12(const int &mODE, CVideoSettings *videoSettings)
{
    CHBTrace trace(&traceRequestPlayback);
    trace.info(sZoneRequestSETDISPLAYMODE, m_string.c_str(), handle(mODE));
    m_mmePlaybackImpl->setVideoProperties(mODE, *videoSettings);
}

void CGMmePlaybackIf::requestPlayback13(CHBString *bOOKMARK)
{
    CHBTrace trace(&traceRequestPlayback);
    trace.info(sZoneRequestCREATEBOOKMARK, m_string.c_str(), bOOKMARK->c_str());
    m_mmePlaybackImpl->createBookmark(bOOKMARK);
}

void CGMmePlaybackIf::resetPlayState()
{
    CHBTrace trace(&traceUpdatePlayback);
    trace.info(sZonePlayStateINVALID, m_string.c_str());
    sendUpdate(0xC0000003);
}

void CGMmePlaybackIf::resetTimeInfo()
{
    CHBTrace trace(&traceUpdatePos);
    trace.info(sZonePlayPositionINVALID, m_string.c_str());
    sendUpdate(0xC0000000);
}

void CGMmePlaybackIf::resetSkipPreview()
{
    CHBTrace trace(&traceUpdatePreview);
    trace.info(sZoneSkipPreviewINVALID, m_string.c_str());
    sendUpdate(0xC000000B);
}
