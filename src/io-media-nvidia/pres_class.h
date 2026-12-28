#ifndef PRES_CLASS_H
#define PRES_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "state_class.h"
#include "buffers_fixed_callback_class.h"

struct CHalEventEncoder : INvDvdNavHal::ICallback, CBase {
    virtual ~CHalEventEncoder();
    virtual void CmdOpen() __asm__("FUN_08206ae0");
    virtual void Cmd1() __asm__("FUN_08206b80");
    virtual void Cmd2() __asm__("FUN_08206bc0");
    virtual void Cmd3() __asm__("FUN_08206c00");
    virtual void Cmd4() __asm__("FUN_08206c40");
    virtual void Cmd5() __asm__("FUN_08206c80");
    virtual void Cmd6() __asm__("FUN_08206cc0");
    virtual void Cmd7() __asm__("FUN_08206d00");
    virtual void Cmd8() __asm__("FUN_08206d40");
    virtual void Cmd9() __asm__("FUN_08206d80");
};

struct CHalEventDecoder : INvDvdNavHal::ICallback {
    virtual ~CHalEventDecoder();
    virtual void GlDispatch() __asm__("FUN_08206dc0");
};

struct CPres : CHalEventDecoder, CBase, private CBuffersFixed::ICallback {
    virtual ~CPres();
    virtual void CmdOpen() __asm__("FUN_08208bc0");
    virtual void Cmd1() __asm__("FUN_08208d20");
    virtual void Cmd2() __asm__("FUN_08208d40");
    virtual void Cmd3() __asm__("FUN_08208d60");
    virtual void Cmd4() __asm__("FUN_08208d80");
    virtual void Cmd5() __asm__("FUN_08208e00");
    virtual void Cmd6() __asm__("FUN_08208e80");
    virtual void Cmd7() __asm__("FUN_08208f00");
    virtual void Cmd8() __asm__("FUN_08208f40");
    virtual void Cmd9() __asm__("FUN_08209280");
    virtual void AdecPost() __asm__("FUN_0820b880");
};

#endif
