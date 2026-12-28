#ifndef GPIO_CLASS_H
#define GPIO_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "gpio_class2.h"
#include "cd_dvd_handle_qnx_class.h"

struct CNvI2C : INvI2C, INvRefCountImpl {
    virtual void MediaAddref() __asm__("FUN_08228aa0");
    virtual void WmadecRelease() __asm__("FUN_08228ae0");
    virtual ~CNvI2C();
    virtual void Virtual4() __asm__("FUN_08227a20");
    virtual void RmWrite8() __asm__("FUN_08227a60");
    virtual void Virtual6() __asm__("FUN_08227aa0");
    virtual void RmWrite32() __asm__("FUN_08227ae0");
};

struct CNvGPIO : INvGPIO, INvRefCountImpl {
    virtual void MediaAddref() __asm__("FUN_08228b40");
    virtual void WmadecRelease() __asm__("FUN_08228b80");
    virtual ~CNvGPIO();
    virtual void GetValue() __asm__("FUN_08228840");
    virtual void SetGpio() __asm__("FUN_082288a0");
};

#endif
