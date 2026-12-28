#ifndef TXT_PARSER_EVENTS_CLASS_H
#define TXT_PARSER_EVENTS_CLASS_H
#pragma interface

#include "class_scopes.h"

struct CNvTxtParserEvents {
    virtual ~CNvTxtParserEvents();
    virtual void EventsV2() __asm__("FUN_08272b60");
    virtual void AddName() = 0;
    virtual void EventsV4() __asm__("FUN_08272b80");
};

#endif
