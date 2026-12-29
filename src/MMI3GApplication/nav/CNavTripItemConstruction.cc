/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV12CNavTripItem=0x09869a68 _ZN9CHBStringC1EPKc=0x08078040 _ZN17CNavDeviationListC1Ev=0x08e3ecec _ZN12CNavTripItemC1Ev=0x08e394b8 */
#include "CHBString.h"

#pragma interface

class CNavDeviationList {
public:
    CNavDeviationList();

    int m_0;
};

class CNavTripItem {
public:
    CNavTripItem();
    virtual ~CNavTripItem();
    void init() __asm__("FUN_08e39458");

private:
    int m_4;
    int m_8;
    CHBString m_12;
    CNavDeviationList m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

extern const char noText[] __asm__("d_09869ac0");

CNavTripItem::CNavTripItem()
    : m_4(0), m_8(1), m_12(noText), m_24(0), m_28(0), m_32(0)
{
    init();
}
