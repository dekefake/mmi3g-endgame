/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11SMostItem32C1Ev=0x0873bddc _ZN13CInputNameMapC1Ev=0x0873be58 */
#include "CHBString.h"

class CInputNameMap {
public:
    CInputNameMap();
    void init(int value7) __asm__("FUN_0873be28");
};

class SMostItem32 {
public:
    SMostItem32();

    signed char m_0;
    char m_1[3];
    CHBString m_4;
};

SMostItem32::SMostItem32()
    : m_0(0)
{
}

CInputNameMap::CInputNameMap()
{
    init(0);
}
