#ifndef DEMUX_DTS_CLASS_H
#define DEMUX_DTS_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "demux_base_class.h"
#include "mpeg_ps_parser_callback_class.h"

struct CDemuxDts : CDemuxBase, private CBuffersHeap::ICallback {
    virtual ~CDemuxDts();
    virtual void SrcOpen() __asm__("FUN_080f2940");
    virtual void SrcClose() __asm__("FUN_080f29c0");
    virtual void OpenName() __asm__("FUN_080f2a00");
    virtual void GetTime() __asm__("FUN_080f2ac0");
    virtual void Seek() __asm__("FUN_080f2b80");
    virtual void SrcOne() __asm__("FUN_080f2b40");
    virtual void GetInfo() __asm__("FUN_080f2b60");
    virtual void SrcStep() __asm__("FUN_080f2c40");
    virtual void SrcZero() __asm__("FUN_080f30a0");
    virtual void SrcRelease() __asm__("FUN_080f30c0");
    virtual void AdecPost() __asm__("FUN_080f3100");
};

#endif
