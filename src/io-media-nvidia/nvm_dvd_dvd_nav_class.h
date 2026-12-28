#ifndef NVM_DVD_DVD_NAV_CLASS_H
#define NVM_DVD_DVD_NAV_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_class.h"

struct NvmDvd::IDvdNav : INvRefCount {
    virtual ~IDvdNav();
    virtual void SubF2() = 0;
    virtual void Virtual5() = 0;
    virtual void Virtual6() = 0;
    virtual void Virtual7() = 0;
};

#endif
