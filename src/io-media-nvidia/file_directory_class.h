#ifndef FILE_DIRECTORY_CLASS_H
#define FILE_DIRECTORY_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "media_sub_picture_callback_class.h"

struct CFileDirectory : IFile {
    virtual ~CFileDirectory();
    virtual void EvInit() __asm__("FUN_0819b8e0");
    virtual void EvDestroy() __asm__("FUN_0819bba0");
    virtual void EvAttach() __asm__("FUN_0819bbe0");
    virtual void EvStart() __asm__("FUN_0819bc60");
    virtual void EvSeek() __asm__("FUN_0819bca0");
    virtual void EvTell() __asm__("FUN_0819be40");
    virtual void EvDur() __asm__("FUN_0819be60");
    virtual void EvRead() __asm__("FUN_0819cb20");
    virtual void ReadAt() __asm__("FUN_0819cd00");
    virtual void OpenB() __asm__("FUN_0819cd40");
};

#endif
