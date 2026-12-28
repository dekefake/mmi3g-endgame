#ifndef UDF_CLASS_H
#define UDF_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "parse_file_callback_def.h"

struct CNvUdf : private CNvParseFile::ICallback {
    struct ICallback;
    virtual ~CNvUdf();
    virtual void ReadSector() __asm__("FUN_08180d40");
};

#endif
