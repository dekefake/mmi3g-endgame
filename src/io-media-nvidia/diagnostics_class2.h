#ifndef DIAGNOSTICS_CLASS2_H
#define DIAGNOSTICS_CLASS2_H
#pragma interface

#include "class_scopes.h"

struct INvDiagnostics {
    virtual void Virtual0() = 0;
    virtual void Virtual1() = 0;
    virtual void Virtual2() = 0;
    virtual void Virtual3() = 0;
    virtual void TabSet() = 0;
    virtual void Virtual5() = 0;
    virtual void Virtual6() = 0;
    virtual void Virtual7() = 0;
    virtual void ListGet() = 0;
    virtual ~INvDiagnostics();
};

#endif
