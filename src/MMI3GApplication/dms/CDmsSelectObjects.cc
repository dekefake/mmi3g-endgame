/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN10CHBVariantC1Ev=0x08328cc4 _ZN9CDmsOrderC1Ev=0x0810f770 _ZN10CDmsSelectC1Ev=0x0831846c */
#include "CHBString.h"

class CDmsOrder {
public:
    CDmsOrder();

    int m_0;
};

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CHBVariant {
public:
    CHBVariant();

    int m_0;
};

class CDmsSelect {
public:
    CDmsSelect();

private:
    int m_0;
    CHBString m_4;
    CNavStringList m_8;
    int m_12[3];
    CHBVariant m_24;
    int m_28;
    CDmsOrder m_32;
    int m_36[3];
    int m_48;
};

CDmsSelect::CDmsSelect()
    : m_0(0), m_48(0)
{
}
