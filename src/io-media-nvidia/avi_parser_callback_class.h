#ifndef AVI_PARSER_CALLBACK_CLASS_H
#define AVI_PARSER_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"

struct CNvAviParser {
    struct ICallback;
};

struct CNvAviParser::ICallback {
    virtual ~ICallback();
    virtual void GetDur() __asm__("FUN_08117160");
    virtual void SeekEv() __asm__("FUN_081170a0");
    virtual void SrcCheck() __asm__("FUN_081170c0");
    virtual void SrcRead() __asm__("FUN_081170e0");
    virtual void SrcPacket() __asm__("FUN_08117100");
    virtual void SetInfo() __asm__("FUN_08117080");
    virtual void SetTime() __asm__("FUN_08117140");
    virtual void SrcDone() __asm__("FUN_08117120");
};

#endif
