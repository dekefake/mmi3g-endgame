/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CValueHeadC1Ev=0x0919edf4 _ZN13CValueMessageC1Ev=0x091a10bc */
#include "CHBString.h"

class CValueHead {
public:
    CValueHead();

    int m_0;
};

class CValueMessage {
public:
    CValueMessage();

private:
    int m_0[2];
    CValueHead m_8;
    int m_12[16];
    CHBString m_76;
};

CValueMessage::CValueMessage()
{
}
