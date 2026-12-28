#ifndef MPEG_PS_PARSER_CLASS_H
#define MPEG_PS_PARSER_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "mpeg_ps_stream_parser_callback_class.h"

struct CNvMpegPsParser : INvMpegPsStreamParserCallback {
    struct ICallback;
    virtual void GetBuffer() __asm__("FUN_081244a0");
    virtual void Virtual1() __asm__("FUN_081245e0");
    virtual void Put() __asm__("FUN_08124600");
    virtual void AddVideo() __asm__("FUN_081248e0");
    virtual void AddAudio() __asm__("FUN_08124ac0");
    virtual void Virtual5() __asm__("FUN_08124bc0");
    virtual void RemoveVideo() __asm__("FUN_081247e0");
    virtual void Virtual7() __asm__("FUN_08124be0");
    virtual void RemoveAudio() __asm__("FUN_081249e0");
    virtual void SetInfo() __asm__("FUN_08124c00");
    virtual void Virtual10() __asm__("FUN_08124cc0");
    virtual void Virtual11() __asm__("FUN_08124d40");
    virtual void SetTime() __asm__("FUN_08124d60");
    virtual void ParserD1() __asm__("FUN_081224e0");
    virtual void Virtual14() __asm__("FUN_08122500");
};

#endif
