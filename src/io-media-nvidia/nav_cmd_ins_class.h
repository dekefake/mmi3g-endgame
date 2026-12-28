#ifndef NAV_CMD_INS_CLASS_H
#define NAV_CMD_INS_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "state_class.h"

struct CNavCmdEncoder : INavCmd {
    virtual ~CNavCmdEncoder();
    virtual void F0() __asm__("FUN_082618c0");
    virtual void F1() __asm__("FUN_082618e0");
    virtual void F2() __asm__("FUN_08261900");
    virtual void F3() __asm__("FUN_08261920");
    virtual void F4() __asm__("FUN_08261940");
    virtual void F5() __asm__("FUN_08261960");
    virtual void F6() __asm__("FUN_08261980");
    virtual void F7() __asm__("FUN_082619a0");
    virtual void F8() __asm__("FUN_082619c0");
    virtual void F9() __asm__("FUN_082619e0");
    virtual void F10() __asm__("FUN_08261a00");
    virtual void Resume() __asm__("FUN_08261a20");
    virtual void F12() __asm__("FUN_08261a40");
    virtual void F13() __asm__("FUN_08261a60");
    virtual void F14() __asm__("FUN_08261a80");
    virtual void F15() __asm__("FUN_08261aa0");
    virtual void F16() __asm__("FUN_08261ac0");
    virtual void F17() __asm__("FUN_08261ae0");
    virtual void F18() __asm__("FUN_08261b00");
    virtual void F19() __asm__("FUN_08261b20");
    virtual void F20() __asm__("FUN_08261b40");
    virtual void F21() __asm__("FUN_08261b60");
    virtual void F22() __asm__("FUN_08261b80");
    virtual void F23() __asm__("FUN_08261ba0");
    virtual void F24() __asm__("FUN_08261bc0");
    virtual void F25() __asm__("FUN_08261be0");
    virtual void F26() __asm__("FUN_08261c20");
    virtual void F27() __asm__("FUN_08261c40");
    virtual void F28() __asm__("FUN_08261c60");
    virtual void JumpTk() __asm__("FUN_08261c80");
    virtual void TitleReg() = 0;
};

struct CNavCmdDecoder : INavCmd {
    virtual ~CNavCmdDecoder();
    virtual void GmSub4() __asm__("FUN_08261ca0");
};

struct CNavCmdIns : private CNavCmdEncoder, private CBase {
    virtual ~CNavCmdIns();
    virtual void TitleReg() __asm__("FUN_08266800");
};

#endif
