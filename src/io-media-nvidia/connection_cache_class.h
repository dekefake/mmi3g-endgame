#ifndef CONNECTION_CACHE_CLASS_H
#define CONNECTION_CACHE_CLASS_H
#pragma interface

#include "class_scopes.h"

struct INvConnectionCache {
    virtual void CxM5() = 0;
    virtual void PfMark() = 0;
    virtual void PfRemove() = 0;
    virtual void CxM8() = 0;
    virtual void CxM2() = 0;
    virtual void CxM4() = 0;
    virtual void CxM3() = 0;
    virtual ~INvConnectionCache();
};

#endif
