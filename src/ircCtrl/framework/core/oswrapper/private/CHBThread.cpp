#include <errno.h>
#include <string.h>
#include "framework/core/base/HBError.hpp"
#include "framework/core/oswrapper/CHBThread.hpp"
#include "framework/core/oswrapper/HBOperatingSystem.hpp"
#include "framework/core/oswrapper/HBSyslog.hpp"
#include "framework/core/trace/CHBTraceScope.hpp"

TRACE_SCOPE_DEF(framework_core_oswrapper_CHBThread_runThreadProc);

CHBThreadLocalStorage* CHBThreadLocalStorage::spHead = 0;
CHBThreadLocalStorage* CHBThreadLocalStorage::spTail = 0;
Int32 CHBThreadLocalStorage::sNumKeys = 0;
bool CHBThreadLocalStorage::sClosed = false;

CHBThreadParam const CHBThread::sInvalidThreadParam(
    HBOSTypes::noThreadContextID, 0, -1, 0, HBOSTypes::noThreadContextID, HBOSTypes::noComponentIndex);

CHBThread::CHBThread(char const* pName, HBOSTypes::SHBThreadParam const& param, CHBWDog::TimerHandle watchdogTimerHandle,
    HBTimer::SHBTimerServer& timerServer, CHBWatchdogHandler::CLIENT_CHANNEL_HANDLE const& errorChannel,
    bool watchdogEnabled, Int32 watchdogWarningLevel, HBOSTypes::ProcessContextID processContextID,
    HBOSTypes::ThreadContextID const threadContextID)
    : mpNext(0),
      mReadyToJoinSem(false, false),
      mpReadySem(0),
      mThreadID(0),
      mProcessID(HBOperatingSystem::getCurrentPID()),
      mProcessContextID(processContextID),
      mParentContextID(currentContextID()),
      mTerminated(false),
      mWatchdogTimerHandle(watchdogTimerHandle),
      mpTimerServer(&timerServer),
      mpRunnable(0),
      mThreadParam(param, threadContextID),
      mContextID(threadContextID),
      mParam(param),
      mWatchdogHandler(*this, errorChannel),
      mWatchdog(timerServer, watchdogTimerHandle, mWatchdogHandler, watchdogEnabled ? param.watchdogLimit : 0,
          watchdogWarningLevel),
      mChangePriority(false)
{
    memcpy(&mMagic, "TLS ", sizeof(mMagic));
    strncpy(mThreadName, pName, sizeof(mThreadName) - 1);
    mThreadName[sizeof(mThreadName) - 1] = 0;
}

CHBThread::~CHBThread()
{
    if (mpTimerServer != 0 && !HBTimer::destroyTimer(*mpTimerServer, mWatchdogTimerHandle))
    {
        HBError::reportOSError(0, errno, "cannot destroy timer");
    }
}

CHBThreadLocalStorage::CHBThreadLocalStorage()
    : mpPrev(0), mpNext(0), mIdx(-1)
{
    if (!sClosed)
    {
        mIdx = sNumKeys++;
        mpPrev = spTail;
        if (spHead == 0)
        {
            spHead = this;
        }
        if (spTail != 0)
        {
            spTail->mpNext = this;
        }
        spTail = this;
    }
}

CHBThreadLocalStorage::~CHBThreadLocalStorage()
{
    if (mIdx >= 0)
    {
        if (mpPrev != 0)
        {
            mpPrev->mpNext = mpNext;
        }
        else
        {
            spHead = mpNext;
        }
        if (mpNext != 0)
        {
            mpNext->mpPrev = mpPrev;
        }
        else
        {
            spTail = mpPrev;
        }
    }
    mpNext = 0;
    mpPrev = 0;
}

void CHBThreadLocalStorage::initialize(TLSEntry&)
{
}

void CHBThreadLocalStorage::destroy(TLSEntry&)
{
}

HBOSTypes::ThreadContextID const CHBThread::currentContextID()
{
    HBOSTypes::ThreadContextID result = HBOSTypes::noThreadContextID;
    CHBThread* pThread = getCurrentThread();
    if (pThread != 0)
    {
        result = pThread->getContextIndex();
    }
    return result;
}

char const* CHBThread::getName()
{
    return mThreadName;
}

bool CHBThread::setOSPriority(HBOSTypes::ThreadPriority prio, HBOSTypes::ThreadContextID contextID)
{
    bool ret = false;
    CHBThread* pThread = getCurrentThread();
    if (pThread != 0 && pThread->getContextIndex() == contextID)
    {
        ret = pThread->doSetOSPriority(prio);
        if (!ret)
        {
            HBError::reportOSError(0, errno, "cannot change thread priority");
        }
    }
    return ret;
}

void CHBThread::prepareForTerminate()
{
    HBSyslog::logMsg(0, HBSyslog::Info, "terminating thread \"%s\"", mThreadName);
    mTerminated = true;
    mReadyToJoinSem.unlock();
}

void CHBThread::runThreadProc(void* pArgs)
{
    CHBThread* pThread = static_cast<CHBThread*>(pArgs);
    HB_CHEAP_ASSERT(pThread != 0)
    {
        TRACE_SCOPE(framework_core_oswrapper_CHBThread_runThreadProc);
        localTraceServerScope.sendFormattedMessage("Starting MoCCA thread %s", pThread->getName());
        HBOSTypes::ErrorCode const errorCode = setCurrent(pThread);
        if (errorCode != 0)
        {
            HBError::reportOSError(0, errorCode, "cannot set current thread");
        }
        pThread->prepareForTerminate();
    }
}

void CHBThread::wakeup()
{
    if (mpRunnable == 0)
    {
        HBSyslog::logMsg(0, HBSyslog::Warning, "cannot wakeup runnable of thread \"%s\"", mThreadName);
    }
}

void CHBThread::writeThreadInfo(HBOSTypes::SHBThreadInfo& info) const
{
    info.threadContextID = mContextID;
    info.processContextID = mProcessContextID;
    info.threadID = mThreadID;
    info.processID = mProcessID;
    info.cpuTime = 0;
    info.processName = "";
    strcpy(info.name, mThreadName);
}
