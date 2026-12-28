#ifndef CAPS_CLASS2_H
#define CAPS_CLASS2_H
#pragma interface

#include "class_scopes.h"

struct INvCaps {
    virtual void LkGet() = 0;
    virtual ~INvCaps();
};

#endif
