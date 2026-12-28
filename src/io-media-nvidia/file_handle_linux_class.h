#ifndef FILE_HANDLE_LINUX_CLASS_H
#define FILE_HANDLE_LINUX_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "file_class.h"
#include "file_handle_common_class.h"

struct CNvFileLinux : INvFile {
    virtual void OpenQnx() __asm__("FUN_081719e0");
    virtual ~CNvFileLinux();
};

struct CNvFileHandleLinux : CNvFileHandleCommon {
    virtual ~CNvFileHandleLinux();
    virtual void SfFlush() __asm__("FUN_081725e0");
    virtual void SfSeek() __asm__("FUN_08172620");
    virtual void SfTell() __asm__("FUN_081726c0");
    virtual void SfSize() __asm__("FUN_08172700");
    virtual void SfRead() __asm__("FUN_08172780");
    virtual void SfWrite() __asm__("FUN_08172880");
    virtual void CacheName() __asm__("FUN_08172940");
    int state[4];
};

#endif
