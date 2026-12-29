/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16SBtStringHolder1C1Ev=0x0881f9e8 _ZN16SBtStringHolder2C1Ev=0x0887ec0c */
#include "CHBString.h"

struct SBtStringHolder1 {
    SBtStringHolder1();

    CHBString m_str0;
    int m_4;
};

struct SBtStringHolder2 {
    SBtStringHolder2();

    int m_0;
    CHBString m_str4;
};
SBtStringHolder1::SBtStringHolder1() : m_4(0)
{
}

SBtStringHolder2::SBtStringHolder2() : m_0(0)
{
}
