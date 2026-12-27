#ifndef CASWDLFLASHACCESS_HPP
#define CASWDLFLASHACCESS_HPP

#include "swdl/CSwdlMutex.hpp"

class CASWDLFlashAccess
{
private:
    Int32 mHasSharedMemory;
    Int32 mHasFlash;
    Int32 mHasExclusiveSharedMemory;
    Int32 mHasExclusiveFlash;

    static CSwdlMutex sCounterMutex;
    static CSwdlMutex sSharedMemoryMutex;
    static CSwdlMutex sFlashMutex;
    static Int32 sNumSharedMemoryUsers;
    static Int32 sNumFlashUsers;

public:
    CASWDLFlashAccess(bool sharedMemory, bool flash, bool exclusiveSharedMemory, bool exclusiveFlash);
    virtual ~CASWDLFlashAccess();
    void lockSharedMemory();
    void lockFlash();
    void lockExclusiveSharedMemory();
    void lockExclusiveFlash();
    void unlockSharedMemory();
    void unlockFlash();
    void unlockExclusiveSharedMemory();
    void unlockExclusiveFlash();
    void unlock();
};

#endif
