#ifndef DEMUX_SBC_CLASS_H
#define DEMUX_SBC_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "demux_base_class.h"
#include "buffers_fixed_callback_class.h"

struct DemuxSbc : CDemuxBase, private CBuffersFixed::ICallback {
    virtual ~DemuxSbc();
    virtual void SrcOpen() __asm__("FUN_080e3920");
    virtual void SrcClose() __asm__("FUN_080e39a0");
    virtual void OpenName() __asm__("FUN_080e39e0");
    virtual void GetTime() __asm__("FUN_080e3aa0");
    virtual void Seek() __asm__("FUN_080e3b20");
    virtual void SrcOne() __asm__("FUN_080e3ac0");
    virtual void GetInfo() __asm__("FUN_080e3ae0");
    virtual void Process() __asm__("FUN_080e3b40");
    virtual void SrcZero() __asm__("FUN_080e3f20");
    virtual void SrcRelease() __asm__("FUN_080e3f40");
    virtual void AdecPost() __asm__("FUN_080e3f80");
};

#endif
