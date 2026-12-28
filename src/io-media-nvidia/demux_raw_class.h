#ifndef DEMUX_RAW_CLASS_H
#define DEMUX_RAW_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "demux_base_class.h"
#include "h264dec_callbacks_class.h"

struct CDemuxRaw : CDemuxBase, private CDisc::ICallback, private INvH264decCallbacks {
    virtual ~CDemuxRaw();
    virtual void SrcOpen() __asm__("FUN_080e6580");
    virtual void SrcClose() __asm__("FUN_080e6600");
    virtual void OpenName() __asm__("FUN_080e6640");
    virtual void GetTime() __asm__("FUN_080e6740");
    virtual void SrcStart() __asm__("FUN_080e68e0");
    virtual void QueueFile() __asm__("FUN_080e6980");
    virtual void SrcStop() __asm__("FUN_080e6bc0");
    virtual void FlushA() __asm__("FUN_080e6c00");
    virtual void FlushB() __asm__("FUN_080e6c20");
    virtual void Seek() __asm__("FUN_080e6c40");
    virtual void SrcOne() __asm__("FUN_080e6ce0");
    virtual void GetInfo() __asm__("FUN_080e6d80");
    virtual void Process() __asm__("FUN_080e6dc0");
    virtual void Put() __asm__("FUN_080e6de0");
    virtual void VqStop() __asm__("FUN_080e6f00");
    virtual void VqFlush() __asm__("FUN_080e6f20");
    virtual void VqPause() __asm__("FUN_080e6f40");
    virtual void VqNop() __asm__("FUN_080e6f60");
    virtual void DrGet() __asm__("FUN_080e8ba0");
    virtual void DrRet1() __asm__("FUN_080e8c00");
    virtual void SeqHeader() __asm__("FUN_080e6f80");
    virtual void VqNotify() __asm__("FUN_080e7060");
};

#endif
