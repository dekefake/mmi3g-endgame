#ifndef FILE_CDDA_CLASS_H
#define FILE_CDDA_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "media_sub_picture_callback_class.h"

struct CFileCdda : IFile {
    virtual ~CFileCdda();
    virtual void EvInit() __asm__("FUN_0819dba0");
    virtual void EvDestroy() __asm__("FUN_0819dbc0");
    virtual void EvAttach() __asm__("FUN_0819dbe0");
    virtual void EvStart() __asm__("FUN_0819dc00");
    virtual void EvSeek() __asm__("FUN_0819dc60");
    virtual void EvTell() __asm__("FUN_0819dc80");
    virtual void EvDur() __asm__("FUN_0819dca0");
    virtual void EvRead() __asm__("FUN_0819dce0");
    virtual void ReadAt() __asm__("FUN_0819dde0");
    virtual void OpenB() __asm__("FUN_0819de20");
};

#endif
