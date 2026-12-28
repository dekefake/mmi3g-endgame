#ifndef FILE_HANDLE_QNX_CLASS_H
#define FILE_HANDLE_QNX_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "file_class.h"
#include "file_handle_common_class.h"

struct CNvFileQnx : INvFile {
    virtual void OpenQnx() __asm__("FUN_081700a0");
    virtual ~CNvFileQnx();
};

struct CNvFileHandleQnx : CNvFileHandleCommon {
    virtual ~CNvFileHandleQnx();
    virtual void SfFlush() __asm__("FUN_08171180");
    virtual void SfSeek() __asm__("FUN_081711a0");
    virtual void SfTell() __asm__("FUN_081712c0");
    virtual void SfSize() __asm__("FUN_08171300");
    virtual void SfRead() __asm__("FUN_08171540");
    virtual void SfWrite() __asm__("FUN_08171580");
    virtual void CacheName() __asm__("FUN_081715a0");
    int state[9];
};

#endif
