#include <errno.h>
#include <pthread.h>
#include <signal.h>
#include <stdio.h>
#include "framework/core/base/HBError.hpp"
#include "framework/core/oswrapper/CHBThread.hpp"
#include "framework/core/oswrapper/HBOperatingSystem.hpp"

static bool sTLSKeyInitialized = false;
static pthread_key_t sKey;

void* CHBThread::startThreadProc(void* p)
{
    Int32 const signalsToBlock[] = {SIGPWR, SIGTERM, SIGINT, SIGQUIT};
    printf("\r");
    if (HBOperatingSystem::setSignalMask(signalsToBlock, 4, 0, HBOSTypes::BlockSignals) == -1)
    {
        HBError::reportOSError(0, errno, "cannot set signal mask for thread");
    }
    runThreadProc(p);
    return 0;
}

CHBThread* CHBThread::getCurrentThread()
{
    return sTLSKeyInitialized ? static_cast<CHBThread*>(pthread_getspecific(sKey)) : 0;
}

CHBThreadLocalStorage::TLSEntry* CHBThread::getTLSEntry(Int32 idx)
{
    CHBThreadLocalStorage::TLSEntry* p = 0;
    CHBThread* pCurrent = static_cast<CHBThread*>(pthread_getspecific(sKey));
#line 253
    HB_CHEAP_ASSERT(idx >= 0 && idx < CHBThreadLocalStorage::sNumKeys && pCurrent != 0)
    {
        p = pCurrent->mTLS + idx;
    }
    return p;
}
