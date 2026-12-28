#ifndef DIAGNOSTICS_CLASS_H
#define DIAGNOSTICS_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "diagnostics_class2.h"

struct CNvDiagnostics : INvDiagnostics {
    virtual void Virtual0() __asm__("FUN_080c10e0");
    virtual void Virtual1() __asm__("FUN_080c1260");
    virtual void Virtual2() __asm__("FUN_080c1380");
    virtual void Virtual3() __asm__("FUN_080c1720");
    virtual void TabSet() __asm__("FUN_080c1860");
    virtual void Virtual5() __asm__("FUN_080c18c0");
    virtual void Virtual6() __asm__("FUN_080c1c00");
    virtual void Virtual7() __asm__("FUN_080c2060");
    virtual void ListGet() __asm__("FUN_080c2220");
    virtual ~CNvDiagnostics();
};

#endif
