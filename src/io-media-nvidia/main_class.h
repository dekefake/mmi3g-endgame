#ifndef MAIN_CLASS_H
#define MAIN_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "state_class.h"
#include "thread_class.h"
#include "parse_file_callback_def.h"

struct CMain : IMain, private CNvThread, private CNvParseFile::ICallback {
    virtual ~CMain();
    virtual void Virtual2() __asm__("FUN_081fb840");
    virtual void Virtual3() __asm__("FUN_081fb860");
    virtual void Virtual4() __asm__("FUN_081fb880");
    virtual void Virtual5() __asm__("FUN_081fb8a0");
    virtual void Virtual6() __asm__("FUN_081fb8c0");
    virtual void Virtual7() __asm__("FUN_081fb8e0");
    virtual void Virtual8() __asm__("FUN_081fb900");
    virtual void Virtual9() __asm__("FUN_081fb920");
    virtual void Virtual10() __asm__("FUN_081fb940");
    virtual void Virtual11() __asm__("FUN_081fb960");
    virtual void Virtual12() __asm__("FUN_081fb980");
    virtual void Virtual13() __asm__("FUN_081fb9a0");
    virtual void Throw() __asm__("FUN_081fb360");
    virtual void Throw15() __asm__("FUN_081fb460");
    virtual void AttachIf() __asm__("FUN_081fb780");
    virtual void Virtual17() __asm__("FUN_081fb5e0");
    virtual void Virtual18() __asm__("FUN_081fb620");
    virtual void Virtual19() __asm__("FUN_081fb640");
    virtual void Virtual20() __asm__("FUN_081fb680");
    virtual void Virtual21() __asm__("FUN_081fb6a0");
    virtual void DrainQ40() __asm__("FUN_081fb6e0");
    virtual void PutQ90() __asm__("FUN_081fb580");
    virtual void SrcProcess() __asm__("FUN_081fad00");
    virtual void ReadSector() __asm__("FUN_081fb7c0");
};

#endif
