#ifndef DIRECTORY_MONITOR_CLASS_H
#define DIRECTORY_MONITOR_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_class.h"
#include "cd_dvd_handle_qnx_class.h"

struct INvDirectoryMonitor : INvRefCount {
    virtual ~INvDirectoryMonitor();
};

struct CNvDirectoryMonitor : INvDirectoryMonitor, INvRefCountImpl {
    virtual void MediaAddref() __asm__("FUN_08230dc0");
    virtual void WmadecRelease() __asm__("FUN_08230f60");
    virtual ~CNvDirectoryMonitor();
};

#endif
