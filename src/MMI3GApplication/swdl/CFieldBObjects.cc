/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN7CFieldBC1Ev=0x08728158 */
#include "CHBString.h"

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CFieldB {
public:
    CFieldB();

private:
    CHBString m_0;
    CNavStringList m_4;
    int m_8[3];
    CNavStringList m_20;
};

CFieldB::CFieldB()
{
}
