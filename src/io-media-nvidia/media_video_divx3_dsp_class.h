#ifndef MEDIA_VIDEO_DIVX3_DSP_CLASS_H
#define MEDIA_VIDEO_DIVX3_DSP_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dsp_media_video_base_class.h"

struct CMediaVideoDivx3Dsp : CDspMediaVideoBase {
    virtual ~CMediaVideoDivx3Dsp();
    virtual void BaseConfigure() __asm__("FUN_080d1720");
    virtual void TimeConfig() __asm__("FUN_080d1680");
};

#endif
