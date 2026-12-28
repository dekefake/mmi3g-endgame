#ifndef PARSER_CLASS_H
#define PARSER_CLASS_H
#pragma interface

#include "class_scopes.h"
#include "parse_file_class.h"

struct CParser : CNvParse {
    virtual ~CParser();
    virtual void Throw14() __asm__("FUN_08198820");
    virtual void Skip() __asm__("FUN_08198960");
    virtual void FileWord() __asm__("FUN_08198ac0");
    virtual void Virtual17() __asm__("FUN_08198b00");
};

#endif
