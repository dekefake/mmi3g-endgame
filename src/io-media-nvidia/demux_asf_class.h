#ifndef DEMUX_ASF_CLASS_H
#define DEMUX_ASF_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "demux_base_class.h"
#include "asf_parser_callback_class.h"
#include "mpeg_ps_parser_callback_class.h"
#include "transport_parser_callback_class.h"

struct CDemuxAsf : CDemuxBase, private CNvAsfParser::ICallback, private CBuffersHeap::ICallback, private CBuffersReference::ICallback {
    virtual ~CDemuxAsf();
    virtual void SrcOpen() __asm__("FUN_080fad00");
    virtual void SrcClose() __asm__("FUN_080fadc0");
    virtual void OpenName() __asm__("FUN_080fae00");
    virtual void GetTime() __asm__("FUN_080fb3c0");
    virtual void Seek() __asm__("FUN_080fd3e0");
    virtual void SetSpeed() __asm__("FUN_080fd680");
    virtual void SrcOne() __asm__("FUN_080fb440");
    virtual void GetInfo() __asm__("FUN_080fb980");
    virtual void Process() __asm__("FUN_080fddc0");
    virtual void SrcZero() __asm__("FUN_080feac0");
    virtual void SrcRelease() __asm__("FUN_080feae0");
    virtual void GRead() __asm__("FUN_080feb60");
    virtual void GSeek() __asm__("FUN_080fec20");
    virtual void SetInfo() __asm__("FUN_080fec40");
    virtual void SinkSlot6() __asm__("FUN_080fed00");
    virtual void SinkSlot15() __asm__("FUN_080ff660");
    virtual void SinkSlot21() __asm__("FUN_080ffbc0");
    virtual void SinkSlot27() __asm__("FUN_08100240");
    virtual void SinkSlot33() __asm__("FUN_08100920");
    virtual void SinkSlot34() __asm__("FUN_08100f60");
    virtual void SrcDone() __asm__("FUN_081011e0");
    virtual void SrcPacket() __asm__("FUN_08101220");
    virtual void SetIndex() __asm__("FUN_081015e0");
    virtual void BuildIndex() __asm__("FUN_08101640");
    virtual void AdecPost() __asm__("FUN_081019c0");
};

#endif
