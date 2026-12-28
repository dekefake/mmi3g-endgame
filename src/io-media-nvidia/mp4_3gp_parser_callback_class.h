#ifndef MP4_3GP_PARSER_CALLBACK_CLASS_H
#define MP4_3GP_PARSER_CALLBACK_CLASS_H
#pragma interface

#include "class_scopes.h"

struct CNv3gpParser {
    struct ICallback;
};

struct CNv3gpParser::ICallback {
    virtual ~ICallback();
    virtual void SrcReset() = 0;
    virtual void SrcDone() = 0;
};

#endif
