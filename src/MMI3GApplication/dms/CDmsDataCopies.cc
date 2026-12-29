/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CHBSqlSettings {
public:
    void copyFrom(const CHBSqlSettings *b) __asm__("FUN_0832448c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

void CHBSqlSettings::copyFrom(const CHBSqlSettings *b)
{
    int t1 = b->m_0;
    m_0 = t1;
    int t2 = b->m_4;
    m_4 = t2;
    int t3 = b->m_8;
    m_8 = t3;
    int t4 = b->m_12;
    m_12 = t4;
    int t5 = b->m_16;
    m_16 = t5;
}
