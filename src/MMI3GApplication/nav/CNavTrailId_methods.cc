/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CNavTextC1Eiii=0x081b0848 */
#include "CHBString.h"

class CNavTrailId {
public:
    void clear() __asm__("FUN_081b02d4");
    CNavTrailId *clear2(int isKept) __asm__("FUN_081b03e4");

    char m_unused0[4];
    int m_4;
};

class CNavText {
public:
    CNavText(int value2, int value, int value3);
    void assign(int, int) __asm__("FUN_081b0788");

    CHBString m_0;
    int m_4;
};

CNavTrailId *CNavTrailId::clear2(int isKept)
{
    clear();
    m_4 = isKept;
    return this;
}

CNavText::CNavText(int value2, int value, int value3)
    : m_4(value)
{
    assign(value2, value3);
}
