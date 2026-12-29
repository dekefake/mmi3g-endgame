/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17SDmsStringHolder1C1Ev=0x0830d45c _ZN17SDmsStringHolder2C1Ev=0x085c9efc */
#include "CHBString.h"

struct SDmsStringHolder1 {
    SDmsStringHolder1();

    CHBString m_str0;
    int m_4;
    int m_8;
};

struct SDmsStringHolder2 {
    SDmsStringHolder2();

    CHBString m_str0;
    int m_4;
};
SDmsStringHolder1::SDmsStringHolder1() : m_4(0), m_8(0)
{
}

SDmsStringHolder2::SDmsStringHolder2() : m_4(0)
{
}
