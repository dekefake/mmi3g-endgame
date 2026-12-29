/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV13CMmeApiEvents=0x09947aa4 _ZN13CMmeApiEventsD0Ev=0x08f9cd68 _ZdlPv=0x0807e414 _ZTV19CMmeApiEventsObject=0x09947ab4 _ZN9CHBStringD1Ev=0x08077774 _ZN19CMmeApiEventsObjectD1Ev=0x08f9cf10 _ZN19CMmeApiEventsObjectD0Ev=0x08f9cf30 _ZN19CMmeApiEventsObjectD2Ev=0x08f9cef0 */
#include "CHBString.h"

#pragma interface

class CMmeApiEvents {
public:
    virtual ~CMmeApiEvents();
    void close() __asm__("FUN_08f9cd34");
};

class CMmeApiEventsObject {
public:
    virtual ~CMmeApiEventsObject();

    CHBString m_4;
};

CMmeApiEvents::~CMmeApiEvents()
{
    close();
}

CMmeApiEventsObject::~CMmeApiEventsObject()
{
}
