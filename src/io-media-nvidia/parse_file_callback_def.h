#ifndef PARSE_FILE_CALLBACK_DEF_H
#define PARSE_FILE_CALLBACK_DEF_H
#pragma interface

#include "class_scopes.h"
#include "parse_file_class.h"

struct CNvParseFile::ICallback {
    virtual ~ICallback();
    virtual void ReadSector() = 0;
};

#endif
