#ifndef DSP_ENCODER_INSTANCE_CLASS_H
#define DSP_ENCODER_INSTANCE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dsp_codec_instance_class.h"

struct CNvDspEncoderInstance : CNvDspCodecInstance {
    virtual void DecoderDtor() __asm__("FUN_08225f00");
    virtual void DecoderDelete() __asm__("FUN_08225f20");
    virtual void EncoderRet1a() __asm__("FUN_08225f60");
    virtual void EncoderRet1b() __asm__("FUN_08225f80");
};

#endif
