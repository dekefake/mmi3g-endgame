#ifndef DSP_DECODER_INSTANCE_CLASS_H
#define DSP_DECODER_INSTANCE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "dsp_codec_instance_class.h"

struct CNvDspDecoderInstance : CNvDspCodecInstance {
    virtual void DecoderDtor() __asm__("FUN_08143ba0");
    virtual void DecoderDelete() __asm__("FUN_08143bc0");
};

#endif
