#ifndef SPRM_CLASS_H
#define SPRM_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "control_class.h"
#include "state_class.h"

struct CSprm : private CControlCmdEncoder, CBase {
    virtual ~CSprm();
    virtual void S4() __asm__("FUN_082615a0");
};

#endif
