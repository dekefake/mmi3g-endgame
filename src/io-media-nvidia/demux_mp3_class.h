#ifndef DEMUX_MP3_CLASS_H
#define DEMUX_MP3_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "demux_base_class.h"
#include "mpeg_ps_parser_callback_class.h"

struct CDemuxMp3 : CDemuxBase, private CBuffersHeap::ICallback {
    virtual ~CDemuxMp3();
    virtual void SrcOpen() __asm__("FUN_080ef2e0");
    virtual void SrcClose() __asm__("FUN_080ef3a0");
    virtual void OpenName() __asm__("FUN_080ef3e0");
    virtual void GetTime() __asm__("FUN_080ef540");
    virtual void Seek() __asm__("FUN_080ef660");
    virtual void SetSpeed() __asm__("FUN_080ef880");
    virtual void SrcOne() __asm__("FUN_080ef620");
    virtual void GetInfo() __asm__("FUN_080ef640");
    virtual void Process() __asm__("FUN_080efa20");
    virtual void SrcZero() __asm__("FUN_080f0140");
    virtual void SrcRelease() __asm__("FUN_080f0160");
    virtual void AdecPost() __asm__("FUN_080f01a0");
};

#endif
