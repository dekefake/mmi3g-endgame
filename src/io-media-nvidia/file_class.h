#ifndef FILE_CLASS_H
#define FILE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_class.h"

struct INvFile {
    struct IHandle;
    virtual void OpenQnx() = 0;
    virtual ~INvFile();
};

struct INvFile::IHandle : INvRefCount {
    virtual ~IHandle();
    virtual void SfFlush() = 0;
    virtual void SfSeek() = 0;
    virtual void SfTell() = 0;
    virtual void SfSize() = 0;
    virtual void SetOrder() = 0;
    virtual void SfRead() = 0;
    virtual void RdU8() = 0;
    virtual void RdS8() = 0;
    virtual void RdU16() = 0;
    virtual void RdS16() = 0;
    virtual void RdU24() = 0;
    virtual void RdS24() = 0;
    virtual void RdU32() = 0;
    virtual void RdS32() = 0;
    virtual void RdU64() = 0;
    virtual void RdS64() = 0;
    virtual void RdF32() = 0;
    virtual void RdStr() = 0;
    virtual void RdLine() = 0;
    virtual void SfWrite() = 0;
    virtual void WrU8() = 0;
    virtual void WrU16() = 0;
    virtual void WrU32() = 0;
    virtual void WrU64() = 0;
    virtual void WrS8() = 0;
    virtual void WrS16() = 0;
    virtual void WrS32() = 0;
    virtual void WrS64() = 0;
    virtual void WrF32() = 0;
    virtual void WrStr() = 0;
    virtual void WrLine() = 0;
};

#endif
