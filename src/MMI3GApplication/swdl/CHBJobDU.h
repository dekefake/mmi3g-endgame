#ifndef CHBJOBDU_H
#define CHBJOBDU_H

#include "CHBIpcBase.h"
#include "CHBSWDLJobBase.h"
#include "CHBMutex.h"
#include "CHBTimerListener.h"
#include "CHBTimer.h"

#pragma interface

class CHBMutexLock {
public:
    CHBMutexLock(CHBMutexPair *mutex);
    ~CHBMutexLock();

private:
    int m_0[2];
};

class CHBJobDU : public CHBIpcBase, public CHBSWDLJobBase, public CHBTimerListener {
public:
    CHBJobDU(CHBSWDLDataObject *dataObject, unsigned short blockId);
    virtual ~CHBJobDU();
    void operator delete(void *object) __asm__("FUN_0807e414");
    void pauseJob() __asm__("FUN_08f9ec3c");
    void continueJob() __asm__("FUN_08f9f2b4");
    virtual void handleMessage(CHBIpcMessage &message) __asm__("FUN_08f9f34c");
    virtual void execute() __asm__("FUN_08f9eed0");
    virtual void deactivate();
    virtual void init() __asm__("FUN_08f9eb28");
    virtual void processEvent(const CHBTimerEvent &event);

private:
    void sendTransferExit() __asm__("FUN_08f9ecc0");
    void sendRequestDownload() __asm__("FUN_08f9eda4");
    void sendTransferData(int next) __asm__("FUN_08f9f030");

    unsigned short m_360;
    unsigned short m_362;
    unsigned short m_364;
    unsigned short m_maxBlockSize;
    char m_368[5];
    char m_373[5];
    unsigned short m_blockCounter;
    unsigned short m_blockId;
    int m_paused;
    int m_transferPending;
    int m_392;
    CHBTimer m_timer;
    CHBMutexPair m_mutex;
};

#endif
