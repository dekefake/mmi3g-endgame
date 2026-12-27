#ifndef CSWDLMUTEX_HPP
#define CSWDLMUTEX_HPP

#include "framework/core/oswrapper/CHBMutex.hpp"

class CSwdlMutex : public CHBMutex
{
public:
    CSwdlMutex(bool isAvailable, bool isProcessShareable)
        : CHBMutex(isAvailable, isProcessShareable)
    {
    }

    bool lock(bool wait);
    void unlock();
};

class CSwdlLock
{
private:
    CSwdlMutex& mMutex;

public:
    CSwdlLock(CSwdlMutex& mutex);
    virtual ~CSwdlLock();
};

#endif
