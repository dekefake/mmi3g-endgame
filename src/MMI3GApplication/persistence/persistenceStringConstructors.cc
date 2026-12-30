/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25SPersistenceStringHolder1C1Ev=0x08522f18 */
#include "CHBString.h"

struct SPersistenceStringHolder1 {
    SPersistenceStringHolder1();

    int m_pad0[2];
    CHBString m_str8;
};
SPersistenceStringHolder1::SPersistenceStringHolder1()
{
}
