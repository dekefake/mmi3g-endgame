/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV17CBrowserScrollbar=0x0993e090 _ZN17CBrowserScrollbarD1Ev=0x08f8d4c0 _ZN17CBrowserScrollbarD0Ev=0x08f8d4d8 _ZdlPv=0x0807e414 _ZTV14CStreamFactory=0x0993e0a4 _ZN14CStreamFactoryD1Ev=0x08f8e0b8 _ZN14CStreamFactoryD0Ev=0x08f8e0d0 _ZN14CStreamFactoryD2Ev=0x08f8e088 _ZTV23CBrowserScrollbarObject=0x0993e0bc _ZN9CHBStringD1Ev=0x08077774 _ZN23CBrowserScrollbarObjectD1Ev=0x08f8e130 _ZN23CBrowserScrollbarObjectD0Ev=0x08f8e150 _ZN23CBrowserScrollbarObjectD2Ev=0x08f8e110 _ZTV24CBrowserScrollbarObject2=0x0993e0e4 _ZN24CBrowserScrollbarObject2D1Ev=0x08f8e1d8 _ZN24CBrowserScrollbarObject2D0Ev=0x08f8e1f8 _ZN24CBrowserScrollbarObject2D2Ev=0x08f8e1b8 */
#include "CHBString.h"

#pragma interface

class CBrowserScrollbar {
public:
    virtual ~CBrowserScrollbar();
};

class CBrowserScrollbarObject {
public:
    virtual ~CBrowserScrollbarObject();

    CHBString m_4;
};

class CBrowserScrollbarObject2 {
public:
    virtual ~CBrowserScrollbarObject2();

    CHBString m_4;
};

class CStreamFactory {
public:
    virtual ~CStreamFactory();
};

CBrowserScrollbar::~CBrowserScrollbar()
{
}

CStreamFactory::~CStreamFactory()
{
}

CBrowserScrollbarObject::~CBrowserScrollbarObject()
{
}

CBrowserScrollbarObject2::~CBrowserScrollbarObject2()
{
}
