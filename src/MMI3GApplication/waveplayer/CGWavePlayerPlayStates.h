#ifndef CGWAVEPLAYERPLAYSTATES_H
#define CGWAVEPLAYERPLAYSTATES_H

#pragma interface

#include "CGWavePlayerDevImpl.h"

enum {
    STATE_STOPPED = 12,
    STATE_PAUSED = 13,
    STATE_ABORTED = 14,
    STATE_PLAYING = 15,
    STATE_REQUEST_PLAY = 16,
    STATE_REQUEST_STOP = 17,
    STATE_REQUEST_PAUSE = 18,
    STATE_REQUEST_ABORT = 19
};

enum { ACTION_STOP = 0, ACTION_PAUSE = 1, ACTION_PLAY = 2, ACTION_ABORT = 3 };

class CGWavePlayerStopped : public CGWavePlayerPlayStates {
public:
    CGWavePlayerStopped(CGWavePlayerDevImpl *player);
    virtual void entry(CGWavePlayerState *previous) __asm__("FUN_0855101c");
    virtual CGWavePlayerState *transitTo(int state) __asm__("FUN_08550f9c");
    virtual void processAllocate() __asm__("FUN_08550c74");
    virtual void processDeAllocate() __asm__("FUN_08550ca0");
    virtual void processSrcConnect() __asm__("FUN_08550ccc");
    virtual void processSrcDisConnect() __asm__("FUN_08550cf8");
    virtual void processWavePlay(SMOSTMessage *msg) __asm__("FUN_08550df0");
    virtual void processWavePlayFinish(SMOSTMessage *msg) __asm__("FUN_08550dac");
    virtual void processWaveSetUp(SMOSTMessage *msg) __asm__("FUN_08550d24");
    virtual void processWaveSynthesizer(SMOSTMessage *msg) __asm__("FUN_08550d68");
    virtual void sendMOSTState() __asm__("FUN_08551058");
};

class CGWavePlayerPlaying : public CGWavePlayerPlayStates {
public:
    CGWavePlayerPlaying(CGWavePlayerDevImpl *player);
    virtual void entry(CGWavePlayerState *previous) __asm__("FUN_085503a0");
    virtual CGWavePlayerState *transitTo(int state) __asm__("FUN_085503cc");
    virtual void processAllocate() __asm__("FUN_08550034");
    virtual void processDeAllocate() __asm__("FUN_08550060");
    virtual void processSrcConnect() __asm__("FUN_0855008c");
    virtual void processSrcDisConnect() __asm__("FUN_085500b8");
    virtual void processWavePlay(SMOSTMessage *msg) __asm__("FUN_085500e4");
    virtual void processWaveSetUp(SMOSTMessage *msg) __asm__("FUN_085502b0");
    virtual void processWaveSynthesizer(SMOSTMessage *msg) __asm__("FUN_085502f4");
    virtual void sendMOSTState() __asm__("FUN_08550494");
};

class CGWavePlayerRequestPlay : public CGWavePlayerPlayStates {
public:
    CGWavePlayerRequestPlay(CGWavePlayerDevImpl *player);
    virtual void entry(CGWavePlayerState *previous) __asm__("FUN_08550848");
    virtual CGWavePlayerState *transitTo(int state) __asm__("FUN_08550908");
    virtual void processWavePlay(SMOSTMessage *msg) __asm__("FUN_085509f0");
    virtual void processWavePlayFinish(SMOSTMessage *msg) __asm__("FUN_0855074c");
    virtual void processWavePlayStarted(SMOSTMessage *msg) __asm__("FUN_08550804");
    virtual void processWaveSetUp(SMOSTMessage *msg) __asm__("FUN_085505cc");
    virtual void processWaveSynthesizer(SMOSTMessage *msg) __asm__("FUN_0855068c");

private:
    CGWavePlayerState *m_previous;
};

class CGWavePlayerRequestStop : public CGWavePlayerPlayStates {
public:
    CGWavePlayerRequestStop(CGWavePlayerDevImpl *player);
    virtual CGWavePlayerState *transitTo(int state) __asm__("FUN_0854fe44");
    virtual void processAllocate() __asm__("FUN_0854f9d8");
    virtual void processDeAllocate() __asm__("FUN_0854fa04");
    virtual void processSrcConnect() __asm__("FUN_0854fa30");
    virtual void processSrcDisConnect() __asm__("FUN_0854fa5c");
    virtual void processWavePlay(SMOSTMessage *msg) __asm__("FUN_0854fa88");
    virtual void processWavePlayFinish(SMOSTMessage *msg) __asm__("FUN_0854fdbc");
    virtual void processWavePlayStarted(SMOSTMessage *msg) __asm__("FUN_0854fe00");
    virtual void processWaveSetUp(SMOSTMessage *msg) __asm__("FUN_0854fc24");
    virtual void processWaveSynthesizer(SMOSTMessage *msg) __asm__("FUN_0854fcf0");

private:
    CGWavePlayerState *m_previous;
};

class CGWavePlayerPaused : public CGWavePlayerPlayStates {
public:
    CGWavePlayerPaused(CGWavePlayerDevImpl *player);
    virtual void processAllocate() __asm__("FUN_0854f150");
    virtual void processDeAllocate() __asm__("FUN_0854f17c");
    virtual void processSrcConnect() __asm__("FUN_0854f1a8");
    virtual void processSrcDisConnect() __asm__("FUN_0854f1d4");
    virtual void processWavePlay(SMOSTMessage *msg) __asm__("FUN_0854f200");
    virtual void processWavePlayFinish(SMOSTMessage *msg) __asm__("FUN_0854f2cc");
    virtual void processWaveSetUp(SMOSTMessage *msg) __asm__("FUN_0854f244");
    virtual void processWaveSynthesizer(SMOSTMessage *msg) __asm__("FUN_0854f288");
};

class CGWavePlayerAborted : public CGWavePlayerPlayStates {
public:
    CGWavePlayerAborted(CGWavePlayerDevImpl *player);
    virtual void processAllocate() __asm__("FUN_0854ee8c");
    virtual void processDeAllocate() __asm__("FUN_0854eeb8");
    virtual void processSrcConnect() __asm__("FUN_0854eee4");
    virtual void processSrcDisConnect() __asm__("FUN_0854ef10");
    virtual void processWavePlay(SMOSTMessage *msg) __asm__("FUN_0854ef3c");
    virtual void processWavePlayFinish(SMOSTMessage *msg) __asm__("FUN_0854f008");
    virtual void processWaveSetUp(SMOSTMessage *msg) __asm__("FUN_0854ef80");
    virtual void processWaveSynthesizer(SMOSTMessage *msg) __asm__("FUN_0854efc4");
};

class CGWavePlayerRequestPause : public CGWavePlayerPlayStates {
public:
    CGWavePlayerRequestPause(CGWavePlayerDevImpl *player);
    virtual void processAllocate() __asm__("FUN_0854f418");
    virtual void processDeAllocate() __asm__("FUN_0854f444");
    virtual void processSrcConnect() __asm__("FUN_0854f470");
    virtual void processSrcDisConnect() __asm__("FUN_0854f49c");
    virtual void processWavePlay(SMOSTMessage *msg) __asm__("FUN_0854f4c8");
    virtual void processWavePlayFinish(SMOSTMessage *msg) __asm__("FUN_0854f5ac");
    virtual void processWaveSetUp(SMOSTMessage *msg) __asm__("FUN_0854f50c");
    virtual void processWaveSynthesizer(SMOSTMessage *msg) __asm__("FUN_0854f550");

private:
    CGWavePlayerState *m_previous;
};

class CGWavePlayerRequestAbort : public CGWavePlayerPlayStates {
public:
    CGWavePlayerRequestAbort(CGWavePlayerDevImpl *player);
    virtual void processAllocate() __asm__("FUN_0854f6f8");
    virtual void processDeAllocate() __asm__("FUN_0854f724");
    virtual void processSrcConnect() __asm__("FUN_0854f750");
    virtual void processSrcDisConnect() __asm__("FUN_0854f77c");
    virtual void processWavePlay(SMOSTMessage *msg) __asm__("FUN_0854f7a8");
    virtual void processWavePlayFinish(SMOSTMessage *msg) __asm__("FUN_0854f88c");
    virtual void processWaveSetUp(SMOSTMessage *msg) __asm__("FUN_0854f7ec");
    virtual void processWaveSynthesizer(SMOSTMessage *msg) __asm__("FUN_0854f830");

private:
    CGWavePlayerState *m_previous;
};

#endif
