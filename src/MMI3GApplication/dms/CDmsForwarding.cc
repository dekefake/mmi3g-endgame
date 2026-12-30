/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBStringList.h"

class CHBDmsSqlServiceImpl;

class CHBDmsSqlServiceImpl {
public:
    int hasFile(const CHBString &name) const __asm__("FUN_08306340");

    int m_0[203];
    CHBStringList m_812;
};

int CHBDmsSqlServiceImpl::hasFile(const CHBString &name) const
{
    return (unsigned)~m_812.indexOf(name) >> 31;
}
