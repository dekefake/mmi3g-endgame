#ifndef FILE_READ_CACHE_ASYNC_CLASS_H
#define FILE_READ_CACHE_ASYNC_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "worker_thread_class5.h"
#include "file_handle_common_class.h"

struct CNvFileReadCacheAsync : CNvWorkerThread<NvNetFileCacheCmdBlock, 32u> {
    virtual ~CNvFileReadCacheAsync();
    virtual void SrcProcess() __asm__("FUN_0824aca0");
};

struct CNvNetFile : CNvFileHandleCommon {
    virtual void MediaAddref() __asm__("FUN_0824ae60");
    virtual void WmadecRelease() __asm__("FUN_0824aea0");
    virtual ~CNvNetFile();
    virtual void SfFlush() __asm__("FUN_082476c0");
    virtual void SfSeek() __asm__("FUN_082478c0");
    virtual void SfTell() __asm__("FUN_08247bc0");
    virtual void SfSize() __asm__("FUN_08247e00");
    virtual void SfRead() __asm__("FUN_08248040");
    virtual void SfWrite() __asm__("FUN_082484a0");
    virtual void CacheName() __asm__("FUN_08249ea0");
    virtual void ConnOpen() __asm__("FUN_082489e0");
    virtual void ConnOpen39() __asm__("FUN_082495c0");
    virtual void ConnClose() __asm__("FUN_08249ca0");
    int state[20];
};

#endif
