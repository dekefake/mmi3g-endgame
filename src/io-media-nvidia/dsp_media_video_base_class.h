#ifndef DSP_MEDIA_VIDEO_BASE_CLASS_H
#define DSP_MEDIA_VIDEO_BASE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "media_video_base_class.h"

struct CDspMediaVideoBase : CMediaVideoBase {
    virtual ~CDspMediaVideoBase();
    virtual void BaseConfigure() __asm__("FUN_080d3ba0");
    virtual void Process() __asm__("FUN_080d3cc0");
    virtual void Open() __asm__("FUN_080d3580");
    virtual void Close() __asm__("FUN_080d39a0");
    virtual void Start() __asm__("FUN_080d3ae0");
    virtual void Stop() __asm__("FUN_080d3b40");
    virtual void TimeConfig() = 0;
};

#endif
