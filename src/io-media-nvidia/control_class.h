#ifndef CONTROL_CLASS_H
#define CONTROL_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "state_class.h"
#include "nav_cmd_ins_class.h"
#include "thread_class.h"

struct CControlCmdEncoder : CControlCmd {
    virtual ~CControlCmdEncoder();
    virtual void GmPost0() __asm__("FUN_0820c620");
    virtual void GmPost1() __asm__("FUN_0820c640");
    virtual void S4() = 0;
};

struct CControlCmdDecoder : CControlCmd {
    virtual ~CControlCmdDecoder();
    virtual void GmDispatch() __asm__("FUN_0820c5c0");
};

struct CControl : CControlCmdDecoder, CNavCmdDecoder, CBase, private CNvTimer {
    virtual ~CControl();
    virtual void GmPost0() __asm__("FUN_08210e00");
    virtual void GmPost1() __asm__("FUN_08210f40");
    virtual void F0() __asm__("FUN_0820f2e0");
    virtual void F1() __asm__("FUN_0820f320");
    virtual void F2() __asm__("FUN_0820f400");
    virtual void F3() __asm__("FUN_0820f4e0");
    virtual void F4() __asm__("FUN_0820f5c0");
    virtual void F5() __asm__("FUN_0820f7c0");
    virtual void F6() __asm__("FUN_0820f900");
    virtual void F7() __asm__("FUN_0820f940");
    virtual void F8() __asm__("FUN_0820f9e0");
    virtual void F9() __asm__("FUN_0820fa80");
    virtual void F10() __asm__("FUN_0820fb40");
    virtual void Resume() __asm__("FUN_0820fb60");
    virtual void F12() __asm__("FUN_0820ff60");
    virtual void F13() __asm__("FUN_08210020");
    virtual void F14() __asm__("FUN_08210060");
    virtual void F15() __asm__("FUN_082100a0");
    virtual void F16() __asm__("FUN_08210100");
    virtual void F17() __asm__("FUN_08210140");
    virtual void F18() __asm__("FUN_082101a0");
    virtual void F19() __asm__("FUN_08210220");
    virtual void F20() __asm__("FUN_08210260");
    virtual void F21() __asm__("FUN_082102e0");
    virtual void F22() __asm__("FUN_08210340");
    virtual void F23() __asm__("FUN_082103c0");
    virtual void F24() __asm__("FUN_08210540");
    virtual void F25() __asm__("FUN_08210840");
    virtual void F26() __asm__("FUN_08210960");
    virtual void F27() __asm__("FUN_08210a00");
    virtual void F28() __asm__("FUN_08210ac0");
    virtual void JumpTk() __asm__("FUN_08210b60");
    virtual void ClearPos() __asm__("FUN_08214ee0");
};

#endif
