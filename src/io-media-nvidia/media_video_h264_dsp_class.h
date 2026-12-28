#ifndef MEDIA_VIDEO_H264_DSP_CLASS_H
#define MEDIA_VIDEO_H264_DSP_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dsp_media_video_base_class.h"

struct CMediaVideoH264Dsp : CDspMediaVideoBase {
    virtual ~CMediaVideoH264Dsp();
    virtual void BaseConfigure() __asm__("FUN_080d55a0");
    virtual void TimeConfig() __asm__("FUN_080d5500");
};

#endif
