#ifndef DEMUX_AVI_CLASS_H
#define DEMUX_AVI_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "demux_base_class.h"
#include "avi_parser_callback_class.h"
#include "mpeg_ps_parser_callback_class.h"

struct CDemuxAvi : CDemuxBase, private CNvAviParser::ICallback, private CBuffersHeap::ICallback {
    virtual ~CDemuxAvi();
    virtual void SrcOpen() __asm__("FUN_080f86c0");
    virtual void SrcClose() __asm__("FUN_080f8780");
    virtual void OpenName() __asm__("FUN_080f87c0");
    virtual void GetTime() __asm__("FUN_080f8880");
    virtual void Seek() __asm__("FUN_080f8ac0");
    virtual void SetSpeed() __asm__("FUN_080f8ba0");
    virtual void SrcOne() __asm__("FUN_080f88e0");
    virtual void GetInfo() __asm__("FUN_080f89c0");
    virtual void Process() __asm__("FUN_080f8d20");
    virtual void SrcZero() __asm__("FUN_080f9160");
    virtual void SrcRelease() __asm__("FUN_080f9180");
    virtual void AdecPost() __asm__("FUN_080f91c0");
    virtual void GetDur() __asm__("FUN_080f91e0");
    virtual void SeekEv() __asm__("FUN_080f9200");
    virtual void SrcCheck() __asm__("FUN_080f9220");
    virtual void SrcRead() __asm__("FUN_080f9280");
    virtual void SrcPacket() __asm__("FUN_080f92e0");
    virtual void SetInfo() __asm__("FUN_080f95e0");
    virtual void SetTime() __asm__("FUN_080f9600");
    virtual void SrcDone() __asm__("FUN_080f9620");
    virtual void SrcPut() __asm__("FUN_080f93c0");
};

#endif
