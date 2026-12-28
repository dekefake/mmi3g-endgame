#ifndef DSP_CODEC_INSTANCE_CLASS_H
#define DSP_CODEC_INSTANCE_CLASS_H
#pragma interface

#include "class_scopes.h"

struct CNvDspCodecInstance {
    virtual void DecoderDtor() __asm__("FUN_08143ee0");
    virtual void DecoderDelete() __asm__("FUN_08143fc0");
    virtual void DecoderLoad() __asm__("FUN_08144160");
    virtual void CodecClose() __asm__("FUN_08144500");
    virtual void CodecConfigure() __asm__("FUN_081446c0");
    virtual void Op7c0() __asm__("FUN_081447c0");
    virtual void EncoderRet1a() __asm__("FUN_08144800");
    virtual void EncoderRet1b() __asm__("FUN_08144840");
};

#endif
