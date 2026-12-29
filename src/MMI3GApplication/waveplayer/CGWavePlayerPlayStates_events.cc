/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x095592e0 .LC1=0x095593d4 */
#include "CGWavePlayerPlayStates.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceAborted __asm__("d_09cdff18");
extern const CHBTraceInfo tracePaused __asm__("d_09cdff2c");
extern const CHBTraceInfo traceRequestPause __asm__("d_09cdff40");
extern const CHBTraceInfo traceRequestAbort __asm__("d_09cdff54");
extern const CHBTraceInfo traceRequestStop __asm__("d_09cdff68");
extern const CHBTraceInfo tracePlaying __asm__("d_09cdff7c");
extern const CHBTraceInfo traceRequestPlay __asm__("d_09cdff90");
extern const CHBTraceInfo traceStopped __asm__("d_09cdffa4");

void CGWavePlayerAborted::processAllocate()
{
    CHBTrace trace(&traceAborted);
}

void CGWavePlayerAborted::processDeAllocate()
{
    CHBTrace trace(&traceAborted);
}

void CGWavePlayerAborted::processSrcConnect()
{
    CHBTrace trace(&traceAborted);
}

void CGWavePlayerAborted::processSrcDisConnect()
{
    CHBTrace trace(&traceAborted);
}

void CGWavePlayerAborted::processWavePlay(SMOSTMessage *msg)
{
    CHBTrace trace(&traceAborted);
    m_player->processWavePlay(msg);
}

void CGWavePlayerAborted::processWavePlayFinish(SMOSTMessage *msg)
{
    CHBTrace trace(&traceAborted);
    m_player->processWavePlayReqStopFinish(msg);
}

void CGWavePlayerAborted::processWaveSetUp(SMOSTMessage *msg)
{
    CHBTrace trace(&traceAborted);
    m_player->processWaveSetUp(msg);
}

void CGWavePlayerAborted::processWaveSynthesizer(SMOSTMessage *msg)
{
    CHBTrace trace(&traceAborted);
    m_player->processWaveSynthesizerCurrent(msg);
}

void CGWavePlayerPaused::processAllocate()
{
    CHBTrace trace(&tracePaused);
}

void CGWavePlayerPaused::processDeAllocate()
{
    CHBTrace trace(&tracePaused);
}

void CGWavePlayerPaused::processSrcConnect()
{
    CHBTrace trace(&tracePaused);
}

void CGWavePlayerPaused::processSrcDisConnect()
{
    CHBTrace trace(&tracePaused);
}

void CGWavePlayerPaused::processWavePlay(SMOSTMessage *msg)
{
    CHBTrace trace(&tracePaused);
    m_player->processWavePlay(msg);
}

void CGWavePlayerPaused::processWavePlayFinish(SMOSTMessage *msg)
{
    CHBTrace trace(&tracePaused);
    m_player->processWavePlayReqStopFinish(msg);
}

void CGWavePlayerPaused::processWaveSetUp(SMOSTMessage *msg)
{
    CHBTrace trace(&tracePaused);
    m_player->processWaveSetUp(msg);
}

void CGWavePlayerPaused::processWaveSynthesizer(SMOSTMessage *msg)
{
    CHBTrace trace(&tracePaused);
    m_player->processWaveSynthesizerNext(msg);
}

void CGWavePlayerRequestPause::processAllocate()
{
    CHBTrace trace(&traceRequestPause);
}

void CGWavePlayerRequestPause::processDeAllocate()
{
    CHBTrace trace(&traceRequestPause);
}

void CGWavePlayerRequestPause::processSrcConnect()
{
    CHBTrace trace(&traceRequestPause);
}

void CGWavePlayerRequestPause::processSrcDisConnect()
{
    CHBTrace trace(&traceRequestPause);
}

void CGWavePlayerRequestPause::processWavePlay(SMOSTMessage *msg)
{
    CHBTrace trace(&traceRequestPause);
    m_player->processWavePlay(msg);
}

void CGWavePlayerRequestPause::processWavePlayFinish(SMOSTMessage *msg)
{
    CHBTrace trace(&traceRequestPause);
    m_player->processWavePlayReqStopFinish(msg);
}

void CGWavePlayerRequestPause::processWaveSetUp(SMOSTMessage *msg)
{
    CHBTrace trace(&traceRequestPause);
    m_player->processWaveSetUp(msg);
}

void CGWavePlayerRequestPause::processWaveSynthesizer(SMOSTMessage *msg)
{
    CHBTrace trace(&traceRequestPause);
    if (!m_previous) {
        trace.error("CGWavePlayerRequestPause::processWaveSynthesizer(): unable to determine the previous state beeing cautious and use next!\n");
        m_player->processWaveSynthesizerNext(msg);
    }
}

void CGWavePlayerRequestAbort::processAllocate()
{
    CHBTrace trace(&traceRequestAbort);
}

void CGWavePlayerRequestAbort::processDeAllocate()
{
    CHBTrace trace(&traceRequestAbort);
}

void CGWavePlayerRequestAbort::processSrcConnect()
{
    CHBTrace trace(&traceRequestAbort);
}

void CGWavePlayerRequestAbort::processSrcDisConnect()
{
    CHBTrace trace(&traceRequestAbort);
}

void CGWavePlayerRequestAbort::processWavePlay(SMOSTMessage *msg)
{
    CHBTrace trace(&traceRequestAbort);
    m_player->processWavePlay(msg);
}

void CGWavePlayerRequestAbort::processWavePlayFinish(SMOSTMessage *msg)
{
    CHBTrace trace(&traceRequestAbort);
    m_player->processWavePlayReqStopFinish(msg);
}

void CGWavePlayerRequestAbort::processWaveSetUp(SMOSTMessage *msg)
{
    CHBTrace trace(&traceRequestAbort);
    m_player->processWaveSetUp(msg);
}

void CGWavePlayerRequestAbort::processWaveSynthesizer(SMOSTMessage *msg)
{
    CHBTrace trace(&traceRequestAbort);
    if (!m_previous) {
        trace.error("CGWavePlayerRequestAbort::processWaveSynthesizer(): unable to determine the previous state beeing cautious and use next!\n");
        m_player->processWaveSynthesizerNext(msg);
    }
}

void CGWavePlayerRequestStop::processAllocate()
{
    CHBTrace trace(&traceRequestStop);
}

void CGWavePlayerRequestStop::processDeAllocate()
{
    CHBTrace trace(&traceRequestStop);
}

void CGWavePlayerRequestStop::processSrcConnect()
{
    CHBTrace trace(&traceRequestStop);
}

void CGWavePlayerRequestStop::processSrcDisConnect()
{
    CHBTrace trace(&traceRequestStop);
}

void CGWavePlayerRequestStop::processWavePlayFinish(SMOSTMessage *msg)
{
    CHBTrace trace(&traceRequestStop);
    m_player->processWavePlayReqStopFinish(msg);
}

void CGWavePlayerRequestStop::processWavePlayStarted(SMOSTMessage *msg)
{
    CHBTrace trace(&traceRequestStop);
    m_player->processWavePlayStarted(msg);
}

void CGWavePlayerPlaying::entry(CGWavePlayerState *previous)
{
    CHBTrace trace(&tracePlaying);
}

void CGWavePlayerPlaying::processAllocate()
{
    CHBTrace trace(&tracePlaying);
}

void CGWavePlayerPlaying::processDeAllocate()
{
    CHBTrace trace(&tracePlaying);
}

void CGWavePlayerPlaying::processSrcConnect()
{
    CHBTrace trace(&tracePlaying);
}

void CGWavePlayerPlaying::processSrcDisConnect()
{
    CHBTrace trace(&tracePlaying);
}

void CGWavePlayerPlaying::processWaveSetUp(SMOSTMessage *msg)
{
    CHBTrace trace(&tracePlaying);
    m_player->processWaveSetUpNext(msg);
}

void CGWavePlayerPlaying::processWaveSynthesizer(SMOSTMessage *msg)
{
    CHBTrace trace(&tracePlaying);
    m_player->processWaveSynthesizerNext(msg);
}

void CGWavePlayerPlaying::sendMOSTState()
{
    CHBTrace trace(&tracePlaying);
    m_player->sendMOSTPlayState(STATE_PLAYING);
}

void CGWavePlayerRequestPlay::processWavePlayStarted(SMOSTMessage *msg)
{
    CHBTrace trace(&traceRequestPlay);
    m_player->processWavePlayStarted(msg);
}

void CGWavePlayerStopped::entry(CGWavePlayerState *previous)
{
    CHBTrace trace(&traceStopped);
}

void CGWavePlayerStopped::processAllocate()
{
    CHBTrace trace(&traceStopped);
}

void CGWavePlayerStopped::processDeAllocate()
{
    CHBTrace trace(&traceStopped);
}

void CGWavePlayerStopped::processSrcConnect()
{
    CHBTrace trace(&traceStopped);
}

void CGWavePlayerStopped::processSrcDisConnect()
{
    CHBTrace trace(&traceStopped);
}

void CGWavePlayerStopped::processWavePlayFinish(SMOSTMessage *msg)
{
    CHBTrace trace(&traceStopped);
    m_player->processWavePlayReqStopFinish(msg);
}

void CGWavePlayerStopped::processWaveSetUp(SMOSTMessage *msg)
{
    CHBTrace trace(&traceStopped);
    m_player->processWaveSetUpCurrent(msg);
}

void CGWavePlayerStopped::processWaveSynthesizer(SMOSTMessage *msg)
{
    CHBTrace trace(&traceStopped);
    m_player->processWaveSynthesizerCurrent(msg);
}

void CGWavePlayerStopped::sendMOSTState()
{
    CHBTrace trace(&traceStopped);
    m_player->sendMOSTPlayState(STATE_STOPPED);
}
