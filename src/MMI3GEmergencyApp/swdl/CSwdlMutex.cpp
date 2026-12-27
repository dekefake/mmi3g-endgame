#include "swdl/CSwdlMutex.hpp"

CSwdlLock::CSwdlLock(CSwdlMutex& mutex)
    : mMutex(mutex)
{
    mMutex.lock(true);
}

CSwdlLock::~CSwdlLock()
{
    mMutex.unlock();
}
