#ifndef DEMUX_MPG_PS_CLASS_H
#define DEMUX_MPG_PS_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "demux_base_class.h"
#include "mpeg_ps_parser_callback_class.h"

struct CDemuxMpgPs : CDemuxBase, private CNvMpegPsParser::ICallback, private CBuffersHeap::ICallback {
    virtual ~CDemuxMpgPs();
    virtual void SrcOpen() __asm__("FUN_080eb720");
    virtual void SrcClose() __asm__("FUN_080eb7e0");
    virtual void OpenName() __asm__("FUN_080eb820");
    virtual void GetTime() __asm__("FUN_080eb8e0");
    virtual void Seek() __asm__("FUN_080ebac0");
    virtual void SetSpeed() __asm__("FUN_080ebe40");
    virtual void SrcOne() __asm__("FUN_080eb960");
    virtual void GetInfo() __asm__("FUN_080eb9c0");
    virtual void SrcStep() __asm__("FUN_080ebb60");
    virtual void SrcZero() __asm__("FUN_080ebd80");
    virtual void SrcRelease() __asm__("FUN_080ebda0");
    virtual void AdecPost() __asm__("FUN_080ebde0");
    virtual void GetDur() __asm__("FUN_080ebe00");
    virtual void SeekFile() __asm__("FUN_080ebe20");
    virtual void SrcRead() __asm__("FUN_080ec000");
    virtual void SrcCheck() __asm__("FUN_080ebfa0");
    virtual void SrcGet() __asm__("FUN_080ec060");
    virtual void SetPair() __asm__("FUN_080ec160");
    virtual void SetInfo7() __asm__("FUN_080ec180");
    virtual void SetInfo() __asm__("FUN_080ec1c0");
    virtual void SrcFlag() __asm__("FUN_080ec200");
    virtual void SrcEos() __asm__("FUN_080ec220");
    virtual void SrcFail() __asm__("FUN_080ec260");
    virtual void SrcPut() __asm__("FUN_080ec280");
};

#endif
