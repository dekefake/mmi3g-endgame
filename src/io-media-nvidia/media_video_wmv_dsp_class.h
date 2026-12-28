#ifndef MEDIA_VIDEO_WMV_DSP_CLASS_H
#define MEDIA_VIDEO_WMV_DSP_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dsp_media_video_base_class.h"

struct CMediaVideoWmvDsp : CDspMediaVideoBase {
    virtual ~CMediaVideoWmvDsp();
    virtual void BaseConfigure() __asm__("FUN_080d4680");
    virtual void TimeConfig() __asm__("FUN_080d44e0");
};

#endif
