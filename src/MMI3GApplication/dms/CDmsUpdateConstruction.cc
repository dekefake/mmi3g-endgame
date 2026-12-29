/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBVariantC1Ev=0x08328cc4 _ZN10CDmsUpdateC1Ev=0x08332cf4 _ZTV23CHBDmsProfileOutputBase=0x09489d34 _ZN23CHBDmsProfileOutputBaseD2Ev=0x08332f0c */
#include "CHBString.h"

#pragma interface

class CHBVariant {
public:
    CHBVariant();

    int m_0;
};

class CDmsUpdate {
public:
    CDmsUpdate();

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBVariant m_12;
    int m_16;
    int m_20;
};

class CHBDmsProfileOutputBase {
public:
    virtual ~CHBDmsProfileOutputBase();
};

CDmsUpdate::CDmsUpdate()
    : m_0(0), m_20(0)
{
}

CHBDmsProfileOutputBase::~CHBDmsProfileOutputBase()
{
}
