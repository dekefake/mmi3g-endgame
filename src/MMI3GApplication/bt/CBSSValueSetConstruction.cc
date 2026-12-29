/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV14CHBNamedObject=0x095204d0 _ZN9CHBStringD1Ev=0x08077774 _ZN14CHBNamedObjectD1Ev=0x08481508 _ZN14CHBNamedObjectD0Ev=0x08481528 _ZdlPv=0x0807e414 _ZTV14CStateLs45Base=0x09520580 _ZN14CStateLs45BaseD1Ev=0x084815ac _ZN14CStateLs45BaseD0Ev=0x084815c4 _ZN14CStateLs45BaseD2Ev=0x08481594 _ZTV12CBSSValueSet=0x09520538 _ZN11CBoolList0fD1Ev=0x08480528 _ZN16CBSSValueSetDataD1Ev=0x08482884 _ZN12CBSSValueSetD1Ev=0x084828e0 _ZN12CBSSValueSetD0Ev=0x0848291c */
#include "CHBString.h"

#pragma interface

class CStateLs45Base {
public:
    virtual ~CStateLs45Base();
};

class CBoolList0f {
public:
    ~CBoolList0f();

    int m_0;
};

class CBSSValueSetData {
public:
    ~CBSSValueSetData();

    int m_0;
};

class CBSSValueSet : public CStateLs45Base {
public:
    virtual ~CBSSValueSet();

    CBSSValueSetData m_4;
    int m_8[5];
    CBoolList0f m_28;
};

class CHBNamedObject {
public:
    virtual ~CHBNamedObject();

    CHBString m_4;
};

CHBNamedObject::~CHBNamedObject()
{
}

CStateLs45Base::~CStateLs45Base()
{
}

CBSSValueSet::~CBSSValueSet()
{
}
