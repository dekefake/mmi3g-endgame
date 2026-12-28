#ifndef ENCODE_AUDIO_CALLBACK_CLASS_H
#define ENCODE_AUDIO_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "encode_audio_source_callback_class.h"

struct INvmEncodeAudio::ICallback {
    virtual void Virtual0() __asm__("FUN_0804fbec");
    virtual void Virtual1() __asm__("FUN_0804fc18");
    virtual void OnError() __asm__("FUN_0804fc44");
    virtual void OnBuffer() = 0;
    virtual void FileEnd() __asm__("FUN_0804fc50");
};

#endif
