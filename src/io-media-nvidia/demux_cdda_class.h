#ifndef DEMUX_CDDA_CLASS_H
#define DEMUX_CDDA_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "demux_base_class.h"
#include "buffers_fixed_callback_class.h"

struct CDemuxCdda : CDemuxBase, private CBuffersFixed::ICallback {
    virtual ~CDemuxCdda();
    virtual void SrcOpen() __asm__("FUN_080f3de0");
    virtual void SrcClose() __asm__("FUN_080f3e60");
    virtual void OpenName() __asm__("FUN_080f3ea0");
    virtual void GetTime() __asm__("FUN_080f3f40");
    virtual void Seek() __asm__("FUN_080f4020");
    virtual void SetSpeed() __asm__("FUN_080f40c0");
    virtual void SrcOne() __asm__("FUN_080f3fc0");
    virtual void GetInfo() __asm__("FUN_080f3fe0");
    virtual void Process() __asm__("FUN_080f4240");
    virtual void SrcZero() __asm__("FUN_080f47a0");
    virtual void SrcRelease() __asm__("FUN_080f47c0");
    virtual void AdecPost() __asm__("FUN_080f4800");
};

#endif
