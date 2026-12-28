#ifndef DIR_LIST_PARSER_CLASS_H
#define DIR_LIST_PARSER_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "txt_parser_events_class.h"

struct CNvDirListParser : CNvTxtParserEvents {
    virtual ~CNvDirListParser();
    virtual void AddName() __asm__("FUN_08272000");
};

#endif
