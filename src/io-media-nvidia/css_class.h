#ifndef CSS_CLASS_H
#define CSS_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "css_def.h"
#include "udf_callback_def.h"

struct CNvCss : INvCss, private CNvUdf::ICallback {
    virtual void OpenPath() __asm__("FUN_080c7640");
    virtual void DvdClose() __asm__("FUN_080c7b00");
    virtual void DvdRegion() __asm__("FUN_080c7b40");
    virtual void SetRegion() __asm__("FUN_080c7d20");
    virtual void RegionSet() __asm__("FUN_080c7d40");
    virtual void DvdAuth() __asm__("FUN_080c7d80");
    virtual void DvdRead() __asm__("FUN_080c7de0");
    virtual void OpenTitle() __asm__("FUN_080c7e80");
    virtual void DevClose() __asm__("FUN_080c82e0");
    virtual void DvdDecrypt() __asm__("FUN_080c81c0");
    virtual void GetBuf() __asm__("FUN_080c82a0");
    virtual void GetKey() __asm__("FUN_080c82c0");
    virtual void Unlock() __asm__("FUN_080c9be0");
    virtual void AtapiClose() __asm__("FUN_080ca220");
    virtual void Virtual14() __asm__("FUN_080ca2a0");
    virtual void Virtual15() __asm__("FUN_080ca3e0");
    virtual ~CNvCss();
};

#endif
