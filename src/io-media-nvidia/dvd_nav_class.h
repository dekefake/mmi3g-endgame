#ifndef DVD_NAV_CLASS_H
#define DVD_NAV_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "nvm_dvd_dvd_nav_class.h"
#include "cd_dvd_handle_qnx_class.h"

struct CDvdNav : NvmDvd::IDvdNav, private INvRefCountImpl {
    virtual void MediaAddref() __asm__("FUN_080d0980");
    virtual void WmadecRelease() __asm__("FUN_080d09c0");
    virtual ~CDvdNav();
    virtual void SubF2() __asm__("FUN_080d0700");
    virtual void Virtual5() __asm__("FUN_080d0720");
    virtual void Virtual6() __asm__("FUN_080d0740");
    virtual void Virtual7() __asm__("FUN_080d0760");
};

#endif
