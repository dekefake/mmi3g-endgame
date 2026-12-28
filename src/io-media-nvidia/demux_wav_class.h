#ifndef DEMUX_WAV_CLASS_H
#define DEMUX_WAV_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "demux_base_class.h"
#include "buffers_fixed_callback_class.h"

struct CDemuxWav : CDemuxBase, private CBuffersFixed::ICallback {
    virtual ~CDemuxWav();
    virtual void SrcOpen() __asm__("FUN_080e4be0");
    virtual void SrcClose() __asm__("FUN_080e4c60");
    virtual void OpenName() __asm__("FUN_080e4ca0");
    virtual void GetTime() __asm__("FUN_080e4fc0");
    virtual void Seek() __asm__("FUN_080e50a0");
    virtual void SetSpeed() __asm__("FUN_080e5160");
    virtual void SrcOne() __asm__("FUN_080e5040");
    virtual void GetInfo() __asm__("FUN_080e5060");
    virtual void SrcStep() __asm__("FUN_080e52e0");
    virtual void SrcZero() __asm__("FUN_080e5840");
    virtual void SrcRelease() __asm__("FUN_080e5860");
    virtual void AdecPost() __asm__("FUN_080e58a0");
};

#endif
