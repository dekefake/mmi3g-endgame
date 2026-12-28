#ifndef GPIO_CLASS2_H
#define GPIO_CLASS2_H
#pragma interface

#include "class_scopes.h"
#include "cd_dvd_handle_class.h"

struct INvI2C : INvRefCount {
    virtual ~INvI2C();
    virtual void Virtual4() = 0;
    virtual void RmWrite8() = 0;
    virtual void Virtual6() = 0;
    virtual void RmWrite32() = 0;
};

struct INvGPIO : INvRefCount {
    virtual ~INvGPIO();
    virtual void GetValue() = 0;
    virtual void SetGpio() = 0;
};

#endif
