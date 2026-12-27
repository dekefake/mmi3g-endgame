#ifndef CASWDLFLASHFILESYSTEMADAPTERTARGET_HPP
#define CASWDLFLASHFILESYSTEMADAPTERTARGET_HPP

#include "framework/core/base/HBTypes.h"

class CASWDLFileSystemAdapter
{
public:
    CASWDLFileSystemAdapter();
    virtual ~CASWDLFileSystemAdapter();
    virtual Int32 create(char const* pPath) = 0;
    virtual Int32 append(char const* pPath) = 0;
    virtual Int32 open(char const* pPath) = 0;
    virtual Int32 close(char const* pPath) = 0;
    virtual Int32 openStream(char const* pPath, char const* pMode) = 0;
    virtual Int32 write(char const* pPath, void const* pBuffer, UInt32 size) = 0;
    virtual Int32 flush(char const* pPath) = 0;
    virtual Int32 read(char const* pPath, void* pBuffer, UInt32 size) = 0;
    virtual Int32 getSize(char const* pPath) = 0;
    virtual Int32 seek(char const* pPath, Int32 origin, Int32 offset) = 0;
    virtual Int32 remove(char const* pPath) = 0;
    virtual Int32 rename(char const* pFrom, char const* pTo) = 0;
    virtual Int32 renameDirectory(char const* pFrom, char const* pTo) = 0;
};

class CASWDLFlashFileSystemAdapterTarget
{
public:
    static CASWDLFileSystemAdapter* getInstance();
};

#endif
