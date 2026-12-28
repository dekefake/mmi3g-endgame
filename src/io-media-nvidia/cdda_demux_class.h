#ifndef CDDA_DEMUX_CLASS_H
#define CDDA_DEMUX_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "demux_base_class.h"
#include "buffers_fixed_callback_class.h"

struct CCddaDemux : CDemuxBase, private CBuffersFixed::ICallback {
    virtual ~CCddaDemux();
    virtual void SrcOpen() __asm__("FUN_081a2dc0");
    virtual void SrcClose() __asm__("FUN_081a2de0");
    virtual void OpenName() __asm__("FUN_081a5460");
    virtual void GetTime() __asm__("FUN_081a5480");
    virtual void Seek() __asm__("FUN_081a54a0");
    virtual void SetSpeed() __asm__("FUN_081a3d20");
    virtual void SrcOne() __asm__("FUN_081a54c0");
    virtual void GetInfo() __asm__("FUN_081a3e80");
    virtual void Process() __asm__("FUN_081a3f80");
    virtual void SrcZero() __asm__("FUN_081a4640");
    virtual void SrcRelease() __asm__("FUN_081a4680");
    virtual void Virtual22() __asm__("FUN_081a2f20");
    virtual void GetState() __asm__("FUN_081a37a0");
    virtual void GetIdle() __asm__("FUN_081a3820");
    virtual void ContinuousPlay() __asm__("FUN_081a3840");
    virtual void SetPosition() __asm__("FUN_081a3ae0");
    virtual void AdecPost() __asm__("FUN_081a46c0");
};

#endif
