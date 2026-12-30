/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17SDsiStringHolder1C1Ev=0x090ef550 _ZN17SDsiStringHolder2C1Ev=0x090ef568 */
#include "CHBString.h"

struct SDsiStringHolder1 {
    SDsiStringHolder1();

    CHBString m_str0;
};

struct SDsiStringHolder2 {
    SDsiStringHolder2();

    CHBString m_str0;
};
SDsiStringHolder1::SDsiStringHolder1()
{
}

SDsiStringHolder2::SDsiStringHolder2()
{
}
