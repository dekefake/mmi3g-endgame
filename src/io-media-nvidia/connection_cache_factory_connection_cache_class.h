#ifndef CONNECTION_CACHE_FACTORY_CONNECTION_CACHE_CLASS_H
#define CONNECTION_CACHE_FACTORY_CONNECTION_CACHE_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "connection_cache_class.h"

struct INvConnectionCacheFactory {
    struct CNvConnectionCache;
};

struct INvConnectionCacheFactory::CNvConnectionCache : virtual INvConnectionCache {
    virtual void CxM5() __asm__("FUN_08274920");
    virtual void PfMark() __asm__("FUN_08274c40");
    virtual void PfRemove() __asm__("FUN_08274cc0");
    virtual void CxM8() __asm__("FUN_08274e40");
    virtual void CxM2() __asm__("FUN_08274740");
    virtual void CxM4() __asm__("FUN_08274820");
    virtual void CxM3() __asm__("FUN_082747c0");
    virtual ~CNvConnectionCache();
};

#endif
