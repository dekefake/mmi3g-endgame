#ifndef MEDIA_SUB_PICTURE_CLASS_H
#define MEDIA_SUB_PICTURE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "media_class.h"

struct CMediaSubPicture : CMedia {
    struct ICallback;
    virtual ~CMediaSubPicture();
    virtual void AdecUnsupported() __asm__("FUN_08193080");
    virtual void VidClose() __asm__("FUN_081930e0");
    virtual void VidStop() __asm__("FUN_08193120");
    virtual void TimeConfig() __asm__("FUN_08193e80");
    virtual void ExtF2() __asm__("FUN_08194040");
    virtual void ExtF3() __asm__("FUN_08194060");
    virtual void AdecNop() __asm__("FUN_08194080");
    virtual void Open() __asm__("FUN_08193160");
    virtual void Close() __asm__("FUN_08193360");
    virtual void Start() __asm__("FUN_081934c0");
    virtual void Stop() __asm__("FUN_08193660");
    virtual void FqPoll() __asm__("FUN_081940a0");
    virtual void CBind() __asm__("FUN_081930a0");
};

#endif
