#ifndef ATAPI_CLASS_H
#define ATAPI_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_class.h"

struct INvAtapi : INvRefCount {
    virtual ~INvAtapi();
    virtual void Open() = 0;
    virtual void Close() = 0;
    virtual void Command() = 0;
    virtual void SetKey() __asm__("FUN_0817e200");
    virtual void Disable() __asm__("FUN_0817e220");
    virtual void GetStatus() __asm__("FUN_0817e240");
    virtual void Wakeup() __asm__("FUN_0817e260");
    virtual void ClearStatus() __asm__("FUN_0817e280");
};

#endif
