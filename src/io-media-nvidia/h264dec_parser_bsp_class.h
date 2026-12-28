#ifndef H264DEC_PARSER_BSP_CLASS_H
#define H264DEC_PARSER_BSP_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "h264dec_parser_class.h"
#include "privh264dec_parser_bsp_class.h"

struct h264decParserBSP : INvH264decParser, CBtsReaderC, CPrivh264decParserBSP {
    virtual void Start() __asm__("FUN_081dbae0");
    virtual void SetParam() __asm__("FUN_081dc1e0");
    virtual void Stop() __asm__("FUN_081dc200");
    virtual void F3() __asm__("FUN_081dc1a0");
    virtual void F4() __asm__("FUN_081dc1c0");
    virtual void Feed() __asm__("FUN_081dbb00");
    virtual void Eos() __asm__("FUN_081dc0e0");
    virtual void F7() __asm__("FUN_081dc280");
    virtual void F8() __asm__("FUN_081dc260");
    virtual void F9() __asm__("FUN_081dc300");
    virtual void F10() __asm__("FUN_081dc320");
    virtual void GetInfo() __asm__("FUN_081dc340");
    virtual void DemuxOpen() __asm__("FUN_081db920");
    virtual void DemuxClose() __asm__("FUN_081db9e0");
    virtual ~h264decParserBSP();
};

#endif
