#ifndef STATE_CLASS_H
#define STATE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "media_sub_picture_callback_class.h"

struct INvDvdNavHal::ICallback {
    virtual ~ICallback();
    virtual void CmdOpen() = 0;
    virtual void Cmd1() = 0;
    virtual void Cmd2() = 0;
    virtual void Cmd3() = 0;
    virtual void Cmd4() = 0;
    virtual void Cmd5() = 0;
    virtual void Cmd6() = 0;
    virtual void Cmd7() = 0;
    virtual void Cmd8() = 0;
    virtual void Cmd9() = 0;
};

struct IMain {
    virtual ~IMain();
    virtual void Virtual2() = 0;
    virtual void Virtual3() = 0;
    virtual void Virtual4() = 0;
    virtual void Virtual5() = 0;
    virtual void Virtual6() = 0;
    virtual void Virtual7() = 0;
    virtual void Virtual8() = 0;
    virtual void Virtual9() = 0;
    virtual void Virtual10() = 0;
    virtual void Virtual11() = 0;
    virtual void Virtual12() = 0;
    virtual void Virtual13() = 0;
    virtual void Throw() = 0;
    virtual void Throw15() = 0;
    virtual void AttachIf() = 0;
    virtual void Virtual17() = 0;
    virtual void Virtual18() = 0;
    virtual void Virtual19() = 0;
    virtual void Virtual20() = 0;
    virtual void Virtual21() = 0;
    virtual void DrainQ40() = 0;
};

struct CBase {
    virtual ~CBase();
    virtual void Virtual2() __asm__("FUN_081fce80");
    virtual void Virtual3() __asm__("FUN_081fcea0");
    int data[1];
};

struct INavCmd {
    virtual ~INavCmd();
    virtual void F0() = 0;
    virtual void F1() = 0;
    virtual void F2() = 0;
    virtual void F3() = 0;
    virtual void F4() = 0;
    virtual void F5() = 0;
    virtual void F6() = 0;
    virtual void F7() = 0;
    virtual void F8() = 0;
    virtual void F9() = 0;
    virtual void F10() = 0;
    virtual void Resume() = 0;
    virtual void F12() = 0;
    virtual void F13() = 0;
    virtual void F14() = 0;
    virtual void F15() = 0;
    virtual void F16() = 0;
    virtual void F17() = 0;
    virtual void F18() = 0;
    virtual void F19() = 0;
    virtual void F20() = 0;
    virtual void F21() = 0;
    virtual void F22() = 0;
    virtual void F23() = 0;
    virtual void F24() = 0;
    virtual void F25() = 0;
    virtual void F26() = 0;
    virtual void F27() = 0;
    virtual void F28() = 0;
    virtual void JumpTk() = 0;
};

struct CControlCmd {
    virtual ~CControlCmd();
    virtual void GmPost0() = 0;
    virtual void GmPost1() = 0;
};

struct CGprm : CBase {
    virtual ~CGprm();
};

struct CState : CBase {
    virtual ~CState();
};

#endif
