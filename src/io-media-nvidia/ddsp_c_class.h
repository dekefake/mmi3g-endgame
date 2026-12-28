#ifndef DDSP_C_CLASS_H
#define DDSP_C_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "ddsp_i_class.h"

struct ddsp_c : ddsp_i {
    virtual void Open() __asm__("FUN_082569e0");
    virtual void Decode() __asm__("FUN_08252d00");
    virtual void V2() __asm__("FUN_08252ca0");
    virtual void PredSet() __asm__("FUN_08256820");
    virtual void V4() __asm__("FUN_08256980");
    virtual void V5() __asm__("FUN_082569a0");
    virtual void V6() __asm__("FUN_08256840");
    virtual void V7() __asm__("FUN_082569c0");
    virtual void V8() __asm__("FUN_08256960");
    virtual void EndPic() __asm__("FUN_082552c0");
    virtual ~ddsp_c();
};

#endif
