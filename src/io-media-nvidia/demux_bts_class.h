#ifndef DEMUX_BTS_CLASS_H
#define DEMUX_BTS_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "demux_base_class.h"
#include "buffers_fixed_callback_class.h"

struct CDemuxBts : CDemuxBase, private CBuffersFixed::ICallback {
    virtual ~CDemuxBts();
    virtual void SrcOpen() __asm__("FUN_080f5380");
    virtual void SrcClose() __asm__("FUN_080f53a0");
    virtual void OpenName() __asm__("FUN_080f5a80");
    virtual void GetTime() __asm__("FUN_080f5ca0");
    virtual void Seek() __asm__("FUN_080f5d00");
    virtual void SrcOne() __asm__("FUN_080f5cc0");
    virtual void GetInfo() __asm__("FUN_080f5ce0");
    virtual void SrcStep() __asm__("FUN_080f5d20");
    virtual void SrcZero() __asm__("FUN_080f6220");
    virtual void SrcRelease() __asm__("FUN_080f6240");
    virtual void AdecPost() __asm__("FUN_080f6280");
};

#endif
