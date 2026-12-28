#ifndef MHP_H
#define MHP_H

#include "netservices.h"

typedef struct {
    byte *data;
    word length;
    byte target[2];
    byte type;
} Message;

typedef struct {
    word address;
    byte fblock;
    byte instance;
    word function;
    byte operation;
} MhpHeader;

typedef struct {
    byte status;
    byte state;
    byte nextState;
    byte holdState;
    byte retries;
    byte m_5;
    word timer;
    word heldTimer;
    byte killReason;
    byte endReason;
    word holdTime;
    word sendTimer;
    byte frames;
    byte m_17;
    word flags;
    word rate;
    byte blockSize;
    byte frame;
    byte lastFrame;
    byte m_25;
    word framesLeft;
    word frameSize;
    word m_30;
    byte *position;
    byte m_36;
    byte segment;
    byte flowControl;
    byte type;
    byte priority;
    byte m_41;
    word minimumRate;
    word maximumRate;
    MhpHeader header;
    word length;
    byte *data;
    byte telegramType;
    byte m_61[3];
} MhpTransmit;

typedef struct {
    byte status;
    byte state;
    byte heldState;
    byte retries;
    byte killReason;
    byte killRetries;
    word sendTimer;
    byte frames;
    byte m_9;
    word timer;
    word heldTimer;
    byte acknowledgeMode;
    byte flowControl;
    byte priority;
    byte m_17;
    word rate;
    void *(*allocate)(int event, void *receive);
    word maximumRate;
    byte allocateMode;
    byte segment;
    word blocks;
    word blocksWanted;
    byte type;
    byte m_33;
    MhpHeader header;
    word length;
    byte *data;
    byte m_48[4];
} MhpReceive;

typedef struct {
    byte type;
    byte m_1;
    word size;
    byte target[2];
    byte fblock;
    byte instance;
    byte function[2];
    byte length[2];
    byte data[1008];
    byte telegramType;
    byte state;
    byte control;
    byte retries;
    MhpTransmit *connection;
} MhpTransmitFrame;

typedef struct {
    byte m_0[4];
    word size;
    word m_6;
    byte source[2];
    byte fblock;
    byte instance;
    byte function[2];
    byte length[2];
    byte data[1008];
    byte type;
    byte pending;
    byte control;
} MhpReceiveFrame;

typedef struct {
    byte *data;
    word length;
    word m_6;
    byte source[2];
} ReceivedMessage;

#define MHP_CONNECTIONS 4

Message *messageAllocate(word size) __asm__("FUN_093b6c90");
void messageSend(Message *message) __asm__("FUN_093b6cfc");

extern word mhpTransmitBits[16] __asm__("d_09da9e84");
extern byte *mhpRepeatInput __asm__("d_09da9ea4");
extern word mhpGapTimer __asm__("d_09da9ea8");
extern MhpReceive *mhpReceiveCurrent __asm__("d_09da9eac");
extern MhpReceive *mhpReceiveOwner __asm__("d_09da9eb0");
extern word mhpTimeAccumulator __asm__("d_09da9eb4");
extern word mhpBusTimer __asm__("d_09da9eb6");
extern MhpTransmit mhpTransmits[MHP_CONNECTIONS] __asm__("d_09da9ebc");
extern MhpTransmit *mhpTransmitCurrent __asm__("d_09da9fbc");
extern word mhpRateCounter __asm__("d_09da9fc0");
extern MhpReceive mhpReceives[MHP_CONNECTIONS] __asm__("d_09da9fc4");
extern word mhpBlockSize __asm__("d_09daa096");
extern word mhpFrameSize __asm__("d_09daa098");
extern int mhpStay __asm__("d_09daa09c");
extern int mhpTimerStable __asm__("d_09daa0a0");
extern byte mhpAcknowledge __asm__("d_09daa0a4");
extern signed char mhpRateChange __asm__("d_09daa0a5");
extern word mhpRateTimer __asm__("d_09daa0a6");
extern MhpTransmitFrame mhpTransmitFrame __asm__("d_09daa0ac");
extern MhpTransmit *mhpTransmitOwner __asm__("d_09daa4b0");
extern word mhpSendTimer __asm__("d_09daa4b4");
extern MhpReceiveFrame mhpReceiveFrame __asm__("d_09daa4b8");
extern word mhpEvents __asm__("d_09daa8bc");
extern byte mhpRepeatQueue[42] __asm__("d_09daa8c0");
extern byte *mhpRepeatOutput __asm__("d_09daa8ec");
extern MhpReceive *mhpReceiveNew __asm__("d_09daa8f0");
extern word mhpReceiveBits[16] __asm__("d_09daa8f8");
extern int mhpLastFrameSent __asm__("d_09da9eb8");
extern byte mhpFramesLeft __asm__("d_09daa094");
extern byte mhpFramesExpected __asm__("d_09daa0a8");
extern byte mhpRepeatRounds __asm__("d_09daa8ea");
extern byte mhpBlockFrame __asm__("d_09daa8f4");
extern byte mhpHighestFrame __asm__("d_09daa8f5");
extern byte mhpFramesUntilRepeat __asm__("d_09daa8f6");
extern byte mhpBlockCount __asm__("d_09daa8f7");
extern int mhpTransmitBlocked __asm__("d_09daa918");

void mhpServiceRequest(word events) __asm__("FUN_093b7bdc");
void mhpTransmitTimeout(void) __asm__("FUN_093b7c18");
void mhpReceiveTimeout(void) __asm__("FUN_093b7c50");
void timerStop(word *timer) __asm__("FUN_093b8578");
void mhpTransmitClear(MhpTransmit *transmit) __asm__("FUN_093b859c");
void mhpTimerElapsed(word time) __asm__("FUN_093b8610");
word timerAccess(word *timer, word time) __asm__("FUN_093b8748");
word mhpNextTimeout(word limit) __asm__("FUN_093b8774");
void mhpSetEventQuiet(word event) __asm__("FUN_093b8850");
void mhpSetEvent(word event) __asm__("FUN_093b886c");
MhpTransmit *mhpTransmitFind(const MhpHeader *header) __asm__("FUN_093b8890");
MhpTransmit *mhpTransmitOpen(const MhpHeader *header) __asm__("FUN_093b8904");
void mhpTransmitStart(MhpTransmit *transmit) __asm__("FUN_093b89b4");
void mhpTransmitRestart(MhpTransmit *transmit) __asm__("FUN_093b8a2c");
void mhpTransmitNext(void) __asm__("FUN_093b8a40");
word mhpTransmitPrepare(MhpTransmit *transmit) __asm__("FUN_093b8a90");
void mhpTransmitSendFailed(MhpTransmit *transmit) __asm__("FUN_093b8b60");
void mhpTransmitBlockEnd(void) __asm__("FUN_093b8bac");
byte mhpTransmitSkipFrames(void) __asm__("FUN_093b8bfc");
void mhpRateDown(MhpTransmit *transmit) __asm__("FUN_093b8c6c");
void mhpTransmitBuildData(MhpTransmit *transmit, byte frame) __asm__("FUN_093b8cb0");
void mhpRepeatOutputAdvance(void) __asm__("FUN_093b8df0");
byte mhpTransmitAllSent(void) __asm__("FUN_093b8e20");
byte mhpTransmitBitTest(byte frame) __asm__("FUN_093b8e54");
byte mhpTransmitMustWait(MhpTransmit *transmit) __asm__("FUN_093b8e90");
void mhpTransmitBitSet(byte frame, int set) __asm__("FUN_093b8f04");
void mhpRepeatClear(void) __asm__("FUN_093b8f54");
void mhpTransmitBitsInit(void) __asm__("FUN_093b8f94");
void mhpTransmitRestartBlock(byte mode) __asm__("FUN_093b901c");
void mhpTransmitNextBlock(byte mode) __asm__("FUN_093b906c");
void mhpTransmitBitsClear(void) __asm__("FUN_093b9170");
void mhpRateUp(MhpTransmit *transmit) __asm__("FUN_093b919c");
int mhpTransmitKill(const MhpHeader *header, byte reason) __asm__("FUN_093b91d8");
int mhpTransmitCancel(const MhpHeader *header, byte reason) __asm__("FUN_093b9268");
void mhpTransmitKillAll(void) __asm__("FUN_093b930c");
void mhpRepeatInputAdvance(void) __asm__("FUN_093b9390");
word mhpReceivePrepare(MhpReceive *receive) __asm__("FUN_093b93c0");
void mhpFrameSend(void) __asm__("FUN_093b9478");
MhpTransmit *mhpFrameTransmit(void) __asm__("FUN_093b9530");
void mhpHandleKill(void) __asm__("FUN_093b95dc");
void mhpHandleHold(void) __asm__("FUN_093b9648");
void mhpHandleRate(void) __asm__("FUN_093b96fc");
void mhpHandleRepeat(void) __asm__("FUN_093b9750");
void mhpHandleRepeatOne(void) __asm__("FUN_093b9878");
void mhpHandleAcknowledge(void) __asm__("FUN_093b9948");
MhpReceive *mhpFrameReceive(void) __asm__("FUN_093b9ab0");
void mhpHandleReady(void) __asm__("FUN_093b9b5c");
MhpReceive *mhpReceiveAllocate(void) __asm__("FUN_093b9d00");
byte mhpReceivePriority(MhpReceive *receive) __asm__("FUN_093b9d34");
void mhpHandleEnd(void) __asm__("FUN_093b9df4");
void mhpReceiveSchedule(void) __asm__("FUN_093b9e84");
void mhpReceiveClear(MhpReceive *receive) __asm__("FUN_093b9f0c");
void mhpHandleStart(void) __asm__("FUN_093b9f5c");
void mhpInit(void) __asm__("FUN_093ba158");
void mhpHandleHoldReceive(void) __asm__("FUN_093ba278");
void mhpReceiveSendFailed(MhpReceive *receive) __asm__("FUN_093ba2d4");
void mhpFrameService(void) __asm__("FUN_093ba328");
void mhpTransmitService(void) __asm__("FUN_093ba404");
void mhpHandleKillReceive(void) __asm__("FUN_093baf14");
MhpReceive *mhpReceiveHighest(void) __asm__("FUN_093baf6c");
void mhpReceiveBitsInit(byte count) __asm__("FUN_093bafb0");
byte mhpReceiveBitTest(byte frame) __asm__("FUN_093bb02c");
void mhpReceiveBitClear(byte frame) __asm__("FUN_093bb068");
byte mhpReceiveFirstMissing(void) __asm__("FUN_093bb0a8");
void mhpReceiveBuildReady(MhpReceive *receive, byte frame, byte count) __asm__("FUN_093bb100");
void mhpHandleData(void) __asm__("FUN_093bb17c");
void mhpHandleFrame(void) __asm__("FUN_093bb5c0");
int mhpReceiveMessage(ReceivedMessage *message) __asm__("FUN_093bb710");
void mhpReceiveNext(void) __asm__("FUN_093bb7ec");
byte mhpReceiveMissing(byte *output, byte limit) __asm__("FUN_093bb81c");
void mhpReceiveService(void) __asm__("FUN_093bb8c4");

int mhpTransmitStatus(int status, MhpTransmit *transmit) __asm__("FUN_093c8aec");
int mhpTransmitTrace(int status, const MhpTransmit *transmit) __asm__("FUN_093c8e7c");
void mhpReceiveStatus(int status, MhpReceive *receive) __asm__("FUN_093c91dc");
int mhpReceiveTrace(int status, const MhpReceive *receive) __asm__("FUN_093c9454");
int mhpReceiveAccept(MhpReceive *receive) __asm__("FUN_093c9784");
int mhpTransmitRateReached(MhpTransmit *transmit) __asm__("FUN_093c97d0");
word mhpTransmitRate(int blockSize, int rate, word blocks, MhpTransmit *transmit) __asm__("FUN_093c97f0");
void mhpFrameSent(byte state, MhpTransmitFrame *frame) __asm__("FUN_093c983c");
void mhpFrameReceived(MhpReceiveFrame *frame) __asm__("FUN_093c997c");

#endif
