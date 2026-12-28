#ifndef FILE_DIRECTORY_CSS_CLASS_H
#define FILE_DIRECTORY_CSS_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "file_css_class.h"

struct CFileDirectoryCss : IFileCss {
    virtual ~CFileDirectoryCss();
    virtual void EvInit() __asm__("FUN_08198e60");
    virtual void EvDestroy() __asm__("FUN_08198e80");
    virtual void EvAttach() __asm__("FUN_08198ec0");
    virtual void EvStart() __asm__("FUN_08198ee0");
    virtual void EvSeek() __asm__("FUN_08198f00");
    virtual void EvTell() __asm__("FUN_08198f20");
    virtual void EvDur() __asm__("FUN_08198f40");
    virtual void EvRead() __asm__("FUN_08198f60");
    virtual void ReadAt() __asm__("FUN_08198fe0");
    virtual void OpenB() __asm__("FUN_08199080");
    virtual void Open() __asm__("FUN_08199120");
    virtual void OpenExt() __asm__("FUN_0819a440");
    virtual void WrapZero() __asm__("FUN_0819a420");
};

#endif
