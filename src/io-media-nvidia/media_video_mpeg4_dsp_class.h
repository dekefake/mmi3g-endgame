#ifndef MEDIA_VIDEO_MPEG4_DSP_CLASS_H
#define MEDIA_VIDEO_MPEG4_DSP_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dsp_media_video_base_class.h"

struct CMediaVideoMpeg4Dsp : CDspMediaVideoBase {
    virtual ~CMediaVideoMpeg4Dsp();
    virtual void BaseConfigure() __asm__("FUN_080d0d80");
    virtual void TimeConfig() __asm__("FUN_080d0ce0");
};

#endif
