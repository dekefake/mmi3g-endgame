/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12StatusValueEC1Ev=0x0907a5d0 _ZN12StatusValueHC1Ev=0x0907a9a8 */
#include "CHBString.h"

class StatusValueE {
public:
    StatusValueE();

    signed char m_0;
    signed char m_1;
    short m_2;
    CHBString m_4;
    CHBString m_8;
    int m_12;
    signed char m_16;
};

class StatusValueH {
public:
    StatusValueH();

    signed char m_0;
    char m_1[3];
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
};

StatusValueE::StatusValueE()
    : m_0(-1), m_1(-1), m_12(0), m_16(-1)
{
}

StatusValueH::StatusValueH()
    : m_0(-1)
{
}
