#ifndef DEMUX_MPG_TS_CLASS_H
#define DEMUX_MPG_TS_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "demux_base_class.h"
#include "transport_parser_callback_class.h"
#include "buffers_fixed_callback_class.h"

struct CDemuxMpgTs : CDemuxBase, private INvTransportParserCallback, private CBuffersFixed::ICallback, private CBuffersReference::ICallback {
    virtual ~CDemuxMpgTs();
    virtual void SrcOpen() __asm__("FUN_080e9120");
    virtual void SrcClose() __asm__("FUN_080e9200");
    virtual void OpenName() __asm__("FUN_080e9260");
    virtual void GetTime() __asm__("FUN_080e9580");
    virtual void Seek() __asm__("FUN_080e95c0");
    virtual void SrcOne() __asm__("FUN_080e9760");
    virtual void GetInfo() __asm__("FUN_080e9780");
    virtual void SrcStep() __asm__("FUN_080e97e0");
    virtual void SrcZero() __asm__("FUN_080e99e0");
    virtual void SrcRelease() __asm__("FUN_080e9a20");
    virtual void AdecPost() __asm__("FUN_080e9a60");
    virtual void PutVideo() __asm__("FUN_080e9d40");
    virtual void PutAudio() __asm__("FUN_080ea0a0");
    virtual void SetPcr() __asm__("FUN_080ea420");
    virtual void Virtual3() __asm__("FUN_080ea4a0");
    virtual void Virtual4() __asm__("FUN_080ea4c0");
    virtual void Virtual5() __asm__("FUN_080ea4e0");
    virtual void Virtual6() __asm__("FUN_080ea500");
    virtual void Virtual7() __asm__("FUN_080ea520");
    virtual void Virtual8() __asm__("FUN_080ea540");
    virtual void Virtual9() __asm__("FUN_080ea560");
    virtual void Virtual10() __asm__("FUN_080ea580");
    virtual void Virtual11() __asm__("FUN_080ea5a0");
};

#endif
