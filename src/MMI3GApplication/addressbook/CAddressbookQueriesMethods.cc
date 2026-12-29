/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class SAddressbookQueriesEntry;

class CAddressbookQueries {
public:
    SAddressbookQueriesEntry &doValueAt(int index) const __asm__("FUN_0887ebbc");
    const CHBString &valueAt(int index) const __asm__("FUN_0887ebf4");
};

class SAddressbookQueriesEntry {
public:
    int m_0;
    CHBString m_4;
};

const CHBString &CAddressbookQueries::valueAt(int index) const
{
    return doValueAt(index).m_4;
}
