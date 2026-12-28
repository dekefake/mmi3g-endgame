#ifndef DEMUX_AC3_CLASS_H
#define DEMUX_AC3_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "demux_base_class.h"
#include "mpeg_ps_parser_callback_class.h"

struct CDemuxAc3 : CDemuxBase, private CBuffersHeap::ICallback {
    virtual ~CDemuxAc3();
    virtual void SrcOpen() __asm__("FUN_081042c0");
    virtual void SrcClose() __asm__("FUN_08104340");
    virtual void OpenName() __asm__("FUN_08104380");
    virtual void GetTime() __asm__("FUN_08104420");
    virtual void Seek() __asm__("FUN_081044e0");
    virtual void SetSpeed() __asm__("FUN_08104580");
    virtual void SrcOne() __asm__("FUN_08104480");
    virtual void GetInfo() __asm__("FUN_081044a0");
    virtual void Process() __asm__("FUN_081046e0");
    virtual void SrcZero() __asm__("FUN_08104cc0");
    virtual void SrcRelease() __asm__("FUN_08104ce0");
    virtual void AdecPost() __asm__("FUN_08104d20");
};

#endif
