#ifndef DVD_CLASS_H
#define DVD_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "uop_decoder_class.h"
#include "dvd_nav_object_class.h"

struct CDvd : CUopEncoder, INvDvdNavObject {
    virtual ~CDvd();
    virtual void Virtual68() __asm__("FUN_0812c580");
    virtual void Virtual2() __asm__("FUN_0812c560");
};

#endif
