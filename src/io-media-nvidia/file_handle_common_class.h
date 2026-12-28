#ifndef FILE_HANDLE_COMMON_CLASS_H
#define FILE_HANDLE_COMMON_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "file_class.h"
#include "cd_dvd_handle_qnx_class.h"

struct CNvFileHandleCommon : virtual INvFile::IHandle, virtual INvRefCountImpl {
    virtual void MediaAddref() __asm__("FUN_08171760");
    virtual void WmadecRelease() __asm__("FUN_081717a0");
    virtual ~CNvFileHandleCommon();
    virtual void SetOrder() __asm__("FUN_08173200");
    virtual void RdU8() __asm__("FUN_08173220");
    virtual void RdS8() __asm__("FUN_08173240");
    virtual void RdU16() __asm__("FUN_08173260");
    virtual void RdS16() __asm__("FUN_081732c0");
    virtual void RdU24() __asm__("FUN_081732e0");
    virtual void RdS24() __asm__("FUN_08173360");
    virtual void RdU32() __asm__("FUN_08173380");
    virtual void RdS32() __asm__("FUN_081733e0");
    virtual void RdU64() __asm__("FUN_08173400");
    virtual void RdS64() __asm__("FUN_08173500");
    virtual void RdF32() __asm__("FUN_08173520");
    virtual void RdStr() __asm__("FUN_081735a0");
    virtual void RdLine() __asm__("FUN_08173640");
    virtual void WrU8() __asm__("FUN_08173740");
    virtual void WrU16() __asm__("FUN_08173780");
    virtual void WrU32() __asm__("FUN_08173800");
    virtual void WrU64() __asm__("FUN_081738a0");
    virtual void WrS8() __asm__("FUN_08173760");
    virtual void WrS16() __asm__("FUN_081737e0");
    virtual void WrS32() __asm__("FUN_08173880");
    virtual void WrS64() __asm__("FUN_081739c0");
    virtual void WrF32() __asm__("FUN_081739e0");
    virtual void WrStr() __asm__("FUN_08173a60");
    virtual void WrLine() __asm__("FUN_08173aa0");
    virtual void CacheName() = 0;
    virtual void StreamRead() __asm__("FUN_08173b20");
    virtual void StreamWrite() __asm__("FUN_08173b60");
    int data[5];
};

#endif
