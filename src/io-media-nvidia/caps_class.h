#ifndef CAPS_CLASS_H
#define CAPS_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "caps_class2.h"

struct CNvCaps : INvCaps {
    virtual void LkGet() __asm__("FUN_080b0620");
    virtual ~CNvCaps();
};

#endif
