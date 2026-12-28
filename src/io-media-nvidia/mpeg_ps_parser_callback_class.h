#ifndef MPEG_PS_PARSER_CALLBACK_CLASS_H
#define MPEG_PS_PARSER_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "buffers_heap_def.h"
#include "mpeg_ps_stream_parser_types_class.h"
#include "mpeg_ps_parser_class.h"

struct CBuffersHeap::ICallback {
    virtual ~ICallback();
    virtual void AdecPost() = 0;
};

struct CNvMpegPsParser::ICallback : INvMpegPsStreamParserTypes {
    virtual ~ICallback();
    virtual void GetDur() = 0;
    virtual void SeekFile() = 0;
    virtual void SrcRead() = 0;
    virtual void SrcCheck() = 0;
    virtual void SrcGet() = 0;
    virtual void SetPair() __asm__("FUN_080ed3e0");
    virtual void SetInfo7() __asm__("FUN_080ed400");
    virtual void SetInfo() __asm__("FUN_080ed420");
    virtual void SrcFlag() __asm__("FUN_080ed440");
    virtual void SrcEos() __asm__("FUN_080ed460");
    virtual void SrcFail() __asm__("FUN_080ed480");
    virtual void SrcPut() = 0;
};

#endif
