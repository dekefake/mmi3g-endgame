#ifndef CD_DVD_HANDLE_CLASS_H
#define CD_DVD_HANDLE_CLASS_H
#pragma interface

#include "class_scopes.h"

struct INvRefCount {
    virtual void MediaAddref() = 0;
    virtual void WmadecRelease() = 0;
    virtual ~INvRefCount();
};

struct INvCdDvdHandle : INvRefCount {
    virtual ~INvCdDvdHandle();
    virtual void ReadRaw() = 0;
    virtual void RawEnd() __asm__("FUN_080ac9c0");
    virtual void RawCache() __asm__("FUN_080ac9e0");
    virtual void ReadSector() __asm__("FUN_080aca00");
    virtual void Virtual8() __asm__("FUN_080aca20");
    virtual void ResetCache() __asm__("FUN_080aca40");
    virtual void Virtual10() __asm__("FUN_080aca60");
    virtual void Virtual11() __asm__("FUN_080aca80");
};

#endif
