/* asmtree-cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti -thunks */
/* asmtree-syms: _ZThn140_N8CGScpApi5slot0Ev=0x08f70bd8 _ZThn140_N8CGScpApi5slot1Ev=0x08f70d0c _ZThn140_N8CGScpApi5slot2Ev=0x08f70bf8 _ZThn140_N17CtemicBthsCtrlApi5slot0Ev=0x08fd0c78 _ZThn140_N10C_099e94bc5slot0Ev=0x0922e450 _ZThn140_N10C_099e9e4c5slot0Ev=0x0922fe50 _ZThn140_N10C_099ec7005slot0Ev=0x0923303c */
#include "Primary.h"

#pragma interface

void firstFunction()
{
}

struct CGScpApiBase140 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
};

struct CGScpApi : Primary<140>, CGScpApiBase140 {
    void slot0() __asm__("FUN_08f70be8");
    void slot1() __asm__("FUN_08f70d1c");
    void slot2() __asm__("FUN_08f70c08");
};

void CGScpApi::slot0()
{
}

void CGScpApi::slot1()
{
}

void CGScpApi::slot2()
{
}

struct CtemicBthsCtrlApiBase140 {
    virtual void slot0();
};

struct CtemicBthsCtrlApi : Primary<140>, CtemicBthsCtrlApiBase140 {
    void slot0() __asm__("FUN_08fd0c88");
};

void CtemicBthsCtrlApi::slot0()
{
}

struct C_099e94bcBase140 {
    virtual void slot0();
};

struct C_099e94bc : Primary<140>, C_099e94bcBase140 {
    void slot0() __asm__("FUN_0922e460");
};

void C_099e94bc::slot0()
{
}

struct C_099e9e4cBase140 {
    virtual void slot0();
};

struct C_099e9e4c : Primary<140>, C_099e9e4cBase140 {
    void slot0() __asm__("FUN_0922fe60");
};

void C_099e9e4c::slot0()
{
}

struct C_099ec700Base140 {
    virtual void slot0();
};

struct C_099ec700 : Primary<140>, C_099ec700Base140 {
    void slot0() __asm__("FUN_0923304c");
};

void C_099ec700::slot0()
{
}
