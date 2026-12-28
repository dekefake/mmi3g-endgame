#ifndef FILE_DVD_CLASS_H
#define FILE_DVD_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "file_css_class.h"
#include "udf_callback_def.h"

struct CFileDvd : IFileCss, private CNvUdf::ICallback {
    virtual ~CFileDvd();
    virtual void EvInit() __asm__("FUN_08195d40");
    virtual void EvDestroy() __asm__("FUN_08196980");
    virtual void EvAttach() __asm__("FUN_081969e0");
    virtual void EvStart() __asm__("FUN_08196a00");
    virtual void EvSeek() __asm__("FUN_08196a20");
    virtual void EvTell() __asm__("FUN_08196a40");
    virtual void EvDur() __asm__("FUN_08196a80");
    virtual void FqAttach() __asm__("FUN_08196ac0");
    virtual void FqStop() __asm__("FUN_08197c60");
    virtual void EvRead() __asm__("FUN_08196b40");
    virtual void ReadAt() __asm__("FUN_08196dc0");
    virtual void OpenB() __asm__("FUN_08196e00");
    virtual void FqOpen() __asm__("FUN_08196e40");
    virtual void FqRead() __asm__("FUN_08196fe0");
    virtual void FqStart() __asm__("FUN_08196fa0");
    virtual void OpenMain() __asm__("FUN_081961c0");
    virtual void Locate() __asm__("FUN_08197380");
    virtual void DevClose() __asm__("FUN_081971a0");
};

#endif
