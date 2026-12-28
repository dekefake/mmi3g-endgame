#ifndef CSS_DEF_H
#define CSS_DEF_H
#pragma interface

#include "class_scopes.h"

struct INvCss {
    virtual void OpenPath() = 0;
    virtual void DvdClose() = 0;
    virtual void DvdRegion() = 0;
    virtual void SetRegion() = 0;
    virtual void RegionSet() = 0;
    virtual void DvdAuth() = 0;
    virtual void DvdRead() = 0;
    virtual void OpenTitle() = 0;
    virtual void DevClose() = 0;
    virtual void DvdDecrypt() = 0;
    virtual void GetBuf() = 0;
    virtual void GetKey() = 0;
    virtual void Unlock() = 0;
    virtual void AtapiClose() = 0;
    virtual void Virtual14() = 0;
    virtual void Virtual15() = 0;
    virtual ~INvCss();
};

#endif
