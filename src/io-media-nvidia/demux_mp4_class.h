#ifndef DEMUX_MP4_CLASS_H
#define DEMUX_MP4_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "demux_base_class.h"
#include "mp4_3gp_parser_callback_class.h"
#include "mpeg_ps_parser_callback_class.h"

struct CDemuxMp4 : CDemuxBase, private CNv3gpParser::ICallback, private CBuffersHeap::ICallback {
    virtual ~CDemuxMp4();
    virtual void SrcOpen() __asm__("FUN_080ed920");
    virtual void SrcClose() __asm__("FUN_080ed960");
    virtual void OpenName() __asm__("FUN_080ed9a0");
    virtual void GetTime() __asm__("FUN_080ed9e0");
    virtual void Seek() __asm__("FUN_080edc00");
    virtual void SetSpeed() __asm__("FUN_080edca0");
    virtual void SrcOne() __asm__("FUN_080eda40");
    virtual void GetInfo() __asm__("FUN_080edb60");
    virtual void SrcStep() __asm__("FUN_080edde0");
    virtual void SrcZero() __asm__("FUN_080ee620");
    virtual void SrcRelease() __asm__("FUN_080ee640");
    virtual void SrcReset() __asm__("FUN_080ee680");
    virtual void SrcDone() __asm__("FUN_080ee6a0");
    virtual void AdecPost() __asm__("FUN_080ee6e0");
};

#endif
