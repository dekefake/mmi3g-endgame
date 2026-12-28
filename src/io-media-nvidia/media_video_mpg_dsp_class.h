#ifndef MEDIA_VIDEO_MPG_DSP_CLASS_H
#define MEDIA_VIDEO_MPG_DSP_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dsp_media_video_base_class.h"

struct CMediaVideoMpgDsp : CDspMediaVideoBase {
    virtual ~CMediaVideoMpgDsp();
    virtual void BaseConfigure() __asm__("FUN_080d4ce0");
    virtual void TimeConfig() __asm__("FUN_080d4dc0");
};

#endif
