/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17SMmeStringHolder1C1Ev=0x0845ace8 _ZN17SMmeStringHolder2C1Ev=0x0845c39c _ZN17SMmeStringHolder3C1Ev=0x0845d83c _ZN17SMmeStringHolder4C1Ev=0x087974a8 */
#include "CHBString.h"

struct SMmeStringHolder1 {
    SMmeStringHolder1();

    int m_pad0[4];
    CHBString m_str16;
};

struct SMmeStringHolder2 {
    SMmeStringHolder2();

    int m_pad0[4];
    CHBString m_str16;
};

struct SMmeStringHolder3 {
    SMmeStringHolder3();

    int m_pad0;
    CHBString m_str4;
};

struct SMmeStringHolder4 {
    SMmeStringHolder4();

    int m_pad0[9];
    CHBString m_str36;
};
SMmeStringHolder1::SMmeStringHolder1()
{
}

SMmeStringHolder2::SMmeStringHolder2()
{
}

SMmeStringHolder3::SMmeStringHolder3()
{
}

SMmeStringHolder4::SMmeStringHolder4()
{
}
