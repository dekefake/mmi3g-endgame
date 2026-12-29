/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN7CM9a28AC1Ev=0x08836880 _ZN17CBthsPinStateListC1Ev=0x08838c78 _ZN9CHBStringD1Ev=0x08077774 _ZN10SBookEntryD1Ev=0x08839334 _ZN12CBthsIntListC2Ev=0x08073e7c _ZN7CM9a28BC1Ev=0x08839364 _ZN13CProfileIdentD1Ev=0x088394fc */
#include "CHBString.h"

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CBthsPinStateList {
public:
    CBthsPinStateList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CM9a28A {
public:
    CM9a28A();

    int m_0[3];
    CHBString m_12;
};

class CM9a28B : public CBthsIntList {
public:
    CM9a28B();
};

class CProfileIdent {
public:
    ~CProfileIdent();

    int m_0;
    CHBString m_4;
    CHBString m_8;
};

class SBookEntry {
public:
    ~SBookEntry();

    int m_0;
    CHBString m_4;
    int m_8[2];
    CHBString m_16;
    int m_20;
    CHBString m_24;
};

CM9a28A::CM9a28A()
{
}

CBthsPinStateList::CBthsPinStateList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

SBookEntry::~SBookEntry()
{
}

CM9a28B::CM9a28B()
{
}

CProfileIdent::~CProfileIdent()
{
}
