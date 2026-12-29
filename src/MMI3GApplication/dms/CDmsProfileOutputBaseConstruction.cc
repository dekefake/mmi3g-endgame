/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CHBVariant64D1Ev=0x08305d40 _ZN9CHBStringD1Ev=0x08077774 _ZN10CDmsUpdateD1Ev=0x08332d6c _ZTV21CDmsProfileOutputBase=0x09489d34 _ZN21CDmsProfileOutputBaseC2Ev=0x08332ef4 */
#include "CHBString.h"

#pragma interface

class CDmsProfileOutputBase {
public:
    CDmsProfileOutputBase();
    virtual ~CDmsProfileOutputBase();
};

class CHBVariant64 {
public:
    ~CHBVariant64();

    int m_0;
};

class CDmsUpdate {
public:
    ~CDmsUpdate();

    int m_0;
    CHBString m_4;
    CHBString m_8;
    CHBVariant64 m_12;
};

CDmsUpdate::~CDmsUpdate()
{
}

CDmsProfileOutputBase::CDmsProfileOutputBase()
{
}
