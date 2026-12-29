/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CDDNamedValueC1Ev=0x088bc64c _ZN13CDisplayOrderC1Ev=0x088bc9e0 */
#include "CHBString.h"

class CDDNamedValue {
public:
    CDDNamedValue();

    CHBString m_0;
};

class CDisplayOrder {
public:
    CDisplayOrder();

    int m_0;
    int m_4;
};

CDDNamedValue::CDDNamedValue()
{
}

CDisplayOrder::CDisplayOrder()
{
    m_0 = 0;
    m_4 = 0;
}
