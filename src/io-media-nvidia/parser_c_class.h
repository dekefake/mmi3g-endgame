#ifndef PARSER_C_CLASS_H
#define PARSER_C_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "h264dec_parser_class.h"
#include "thread_class.h"

struct parser_c : INvH264decParser, private CNvThread, CPrivParserC, CBtsReaderC {
    virtual void Start() __asm__("FUN_081cec40");
    virtual void SetParam() __asm__("FUN_081cec60");
    virtual void Stop() __asm__("FUN_081ceca0");
    virtual void F3() __asm__("FUN_081d4580");
    virtual void F4() __asm__("FUN_081d45a0");
    virtual void Feed() __asm__("FUN_081cecc0");
    virtual void Eos() __asm__("FUN_081cefe0");
    virtual void F7() __asm__("FUN_081d4560");
    virtual void F8() __asm__("FUN_081d41e0");
    virtual void F9() __asm__("FUN_081d45c0");
    virtual void F10() __asm__("FUN_081d45e0");
    virtual void GetInfo() __asm__("FUN_081d4600");
    virtual void DemuxOpen() __asm__("FUN_081ce820");
    virtual void DemuxClose() __asm__("FUN_081cea20");
    virtual ~parser_c();
    virtual void SrcProcess() __asm__("FUN_081d4360");
};

#endif
