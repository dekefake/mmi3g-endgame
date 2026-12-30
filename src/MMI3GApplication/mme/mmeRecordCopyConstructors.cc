/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CMmeRecord1C1ERKS_=0x083d87e4 _ZN9CHBStringC1ERKS_=0x08078b38 */

#include "CHBString.h"

struct SWordPair { int m_a; int m_b; };
struct CMmeRecord1 {
    CMmeRecord1(const CMmeRecord1 &o);
    int m_0;
    CHBString m_4;
    SWordPair m_8;
};

CMmeRecord1::CMmeRecord1(const CMmeRecord1 &o) : m_0(o.m_0), m_4(o.m_4), m_8(o.m_8)
{
}
