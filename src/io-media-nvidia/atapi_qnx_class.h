#ifndef ATAPI_QNX_CLASS_H
#define ATAPI_QNX_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "atapi_class.h"
#include "cd_dvd_handle_qnx_class.h"

struct CNvAtapiQnx : INvAtapi, INvRefCountImpl {
    virtual void MediaAddref() __asm__("FUN_0817e0e0");
    virtual void WmadecRelease() __asm__("FUN_0817e120");
    virtual ~CNvAtapiQnx();
    virtual void Open() __asm__("FUN_0817c800");
    virtual void Close() __asm__("FUN_0817ca20");
    virtual void Command() __asm__("FUN_0817ca80");
    virtual void SetKey() __asm__("FUN_0817cda0");
    virtual void Disable() __asm__("FUN_0817cf20");
    virtual void GetStatus() __asm__("FUN_0817d240");
    virtual void Wakeup() __asm__("FUN_0817d260");
    virtual void ClearStatus() __asm__("FUN_0817d140");
};

#endif
