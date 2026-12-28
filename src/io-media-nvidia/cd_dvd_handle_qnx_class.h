#ifndef CD_DVD_HANDLE_QNX_CLASS_H
#define CD_DVD_HANDLE_QNX_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_class.h"

struct INvRefCountImpl : virtual INvRefCount {
    virtual ~INvRefCountImpl();
    int data[1];
};

struct CNvCdDvdHandleQnx : INvCdDvdHandle, INvRefCountImpl {
    virtual void MediaAddref() __asm__("FUN_080ac520");
    virtual void WmadecRelease() __asm__("FUN_080ac560");
    virtual ~CNvCdDvdHandleQnx();
    virtual void ReadRaw() __asm__("FUN_080aa4e0");
    virtual void RawEnd() __asm__("FUN_080abe80");
    virtual void RawCache() __asm__("FUN_080abea0");
    virtual void ReadSector() __asm__("FUN_080aa760");
    virtual void Virtual8() __asm__("FUN_080aa740");
    virtual void ResetCache() __asm__("FUN_080aa480");
    virtual void Virtual10() __asm__("FUN_080aa4a0");
    virtual void Virtual11() __asm__("FUN_080aa4c0");
};

#endif
