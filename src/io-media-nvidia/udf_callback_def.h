#ifndef UDF_CALLBACK_DEF_H
#define UDF_CALLBACK_DEF_H
#pragma interface

#include "class_scopes.h"
#include "udf_class.h"

struct CNvUdf::ICallback {
    virtual ~ICallback();
    virtual void DevClose() = 0;
};

#endif
