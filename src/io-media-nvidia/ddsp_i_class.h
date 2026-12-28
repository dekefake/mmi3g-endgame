#ifndef DDSP_I_CLASS_H
#define DDSP_I_CLASS_H
#pragma interface

#include "class_scopes.h"

struct ddsp_i {
    virtual void Open() = 0;
    virtual void Decode() = 0;
    virtual void V2() = 0;
    virtual void PredSet() = 0;
    virtual void V4() = 0;
    virtual void V5() = 0;
    virtual void V6() = 0;
    virtual void V7() = 0;
    virtual void V8() = 0;
    virtual void EndPic() = 0;
    virtual ~ddsp_i();
};

#endif
