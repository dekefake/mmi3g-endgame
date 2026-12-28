#ifndef M_AUDIO_ENCODER_CLASS_H
#define M_AUDIO_ENCODER_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "encode_audio_callback_class.h"

struct MAudioEncoder : private INvmEncodeAudio::ICallback {
    virtual void Virtual0() __asm__("FUN_0804ac00");
    virtual void Virtual1() __asm__("FUN_0804ad34");
    virtual void OnError() __asm__("FUN_0804b378");
    virtual void OnBuffer() __asm__("FUN_0804b688");
    virtual void FileEnd() __asm__("FUN_0804b8b8");
    virtual void FileBegin() __asm__("FUN_0804b844");
};

#endif
