/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CBrowserBoxAC1EPv=0x0839b15c _ZN12CBrowserBoxBC1EPv=0x0839b1b4 _ZN9ExtMed7E9C1Ev=0x0839b20c */
#include "CHBString.h"

class CBrowserBoxA {
public:
    CBrowserBoxA(void *value);

    int m_0;
    void *m_4;
};

class CBrowserBoxB {
public:
    CBrowserBoxB(void *value);

    int m_0;
    void *m_4;
};

class ExtMed7E9 {
public:
    ExtMed7E9();

    int m_0;
    CHBString m_4;
};

CBrowserBoxA::CBrowserBoxA(void *value)
{
    m_0 = 1;
    m_4 = value;
}

CBrowserBoxB::CBrowserBoxB(void *value)
{
    m_0 = 1;
    m_4 = value;
}

ExtMed7E9::ExtMed7E9()
{
}
