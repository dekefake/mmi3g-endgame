/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV14CHBNamedObject=0x095204d0 _ZN9CHBStringD1Ev=0x08077774 _ZN14CHBNamedObjectD2Ev=0x084814e8 _ZTV16CBSSValueSetBase=0x09520580 _ZN16CBSSValueSetBaseC2Ev=0x0848157c _ZTV8CBSSObjD=0x095205a0 _ZN8CBSSObjDC1Eiii=0x08481edc _ZTV8CBSSObjC=0x09520528 _ZN8CBSSObjCC1Eiii=0x0848227c _ZTV9CBSSValue=0x09520560 _ZN13CBSSValueBaseC2Ev=0x084814c8 _ZN9CBSSValueC1Ev=0x084829b8 _ZN9CBSSValueC1ERKi=0x08482c34 */
#include "CHBString.h"

#pragma interface

class CBSSObjC {
public:
    CBSSObjC(int value1, int value2, int value3);
    virtual ~CBSSObjC();

    int m_4;
    int m_8;
    int m_12;
};

class CBSSObjD {
public:
    CBSSObjD(int value1, int value2, int value3);
    virtual ~CBSSObjD();

    int m_4;
    int m_8;
    int m_12;
};

class CBSSValueBase {
public:
    CBSSValueBase();
    virtual ~CBSSValueBase();

    int m_4;
};

class CBSSValue : public CBSSValueBase {
public:
    CBSSValue();
    CBSSValue(const int &value);
    virtual ~CBSSValue();
    bool setValue(const int &v) __asm__("FUN_08482bd4");

    int m_8;
};

class CBSSValueSetBase {
public:
    CBSSValueSetBase();
    virtual ~CBSSValueSetBase();
};

class CHBNamedObject {
public:
    virtual ~CHBNamedObject();

    CHBString m_4;
};

CHBNamedObject::~CHBNamedObject()
{
}

CBSSValueSetBase::CBSSValueSetBase()
{
}

CBSSObjD::CBSSObjD(int value1, int value2, int value3)
{
    m_4 = value1;
    m_8 = value2;
    m_12 = value3;
}

CBSSObjC::CBSSObjC(int value1, int value2, int value3)
{
    m_4 = value1;
    m_8 = value2;
    m_12 = value3;
}

CBSSValue::CBSSValue()
{
    m_8 = 0;
}

CBSSValue::CBSSValue(const int &value)
{
    m_8 = 0;
    setValue(value);
}
